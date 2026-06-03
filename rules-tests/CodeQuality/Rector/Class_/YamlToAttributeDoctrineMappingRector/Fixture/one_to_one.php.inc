<?php

namespace Rector\Doctrine\Tests\CodeQuality\Rector\Class_\YamlToAttributeDoctrineMappingRector\Fixture;

final class OneToOne
{
    public $owningWithJoinColumn;

    public $owningWithJoinColumns;

    public $owningWithOrphanRemoval;

    public $inverseSide;
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\CodeQuality\Rector\Class_\YamlToAttributeDoctrineMappingRector\Fixture;

#[\Doctrine\ORM\Mapping\Table]
final class OneToOne
{
    #[\Doctrine\ORM\Mapping\OneToOne(targetEntity: \App\SomeTargetEntity::class, inversedBy: 'opposite', cascade: ['persist', 'remove'])]
    #[\Doctrine\ORM\Mapping\JoinColumn(name: 'target_id', referencedColumnName: 'id')]
    public $owningWithJoinColumn;

    #[\Doctrine\ORM\Mapping\OneToOne(targetEntity: \App\SomeTargetEntity::class, inversedBy: 'opposite')]
    #[\Doctrine\ORM\Mapping\JoinColumn(name: 'first_id', referencedColumnName: 'id')]
    #[\Doctrine\ORM\Mapping\JoinColumn(name: 'second_id', referencedColumnName: 'id')]
    public $owningWithJoinColumns;

    #[\Doctrine\ORM\Mapping\OneToOne(targetEntity: \App\SomeTargetEntity::class, fetch: 'EAGER', orphanRemoval: true)]
    public $owningWithOrphanRemoval;

    #[\Doctrine\ORM\Mapping\OneToOne(targetEntity: \App\SomeTargetEntity::class, mappedBy: 'owningWithJoinColumn')]
    public $inverseSide;
}

?>
