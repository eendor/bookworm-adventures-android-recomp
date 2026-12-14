mod p401;
mod p402;
mod p409;
mod p421;
mod p433;
mod p434;
mod p442;
mod p443;
mod p455;
mod p456;
mod p458;
mod p459;
mod p477;
mod p4b9;
mod p4ba;
mod p4bc;
mod p4bd;
mod p509;
mod p50d;
mod p50f;
mod p511;
mod p53b;
mod p53e;
mod p551;
mod p552;
mod p558;
mod p559;
mod p55c;
mod p567;
mod p569;
mod p56a;
mod p56c;
mod p56e;
mod p570;
mod p57d;
mod p584;
mod p592;
mod p593;
mod p59f;
mod p5a0;
mod p5a1;
mod p5a2;
mod p5a3;
mod p5a4;
mod p5a5;
mod p5a6;
mod p5a7;
mod p5a8;
mod p5a9;
mod p5aa;
mod p5ab;
mod p5ac;
mod p5ad;
mod p5ae;
mod p5af;
mod p5b1;
mod p5b3;
mod p5b5;
mod p5b6;
mod p5b7;
mod p5b8;
mod p5b9;
mod p5ba;
mod p5bb;
mod p5bd;
mod p5be;
mod p5bf;
mod p5c1;
mod p5c2;
mod p5c3;
mod p5c4;
mod p5c5;
mod p5c6;
mod p5c7;
mod p5c8;
mod p5c9;
mod p5ca;
mod p5cb;
mod p5cc;
mod p5cd;
mod p5ce;
mod p5cf;
mod p5d1;
mod p5d2;
mod p5d3;
mod p5d4;
mod p5d5;
mod p5d6;
mod p5d7;
mod p5d8;
mod p5d9;
mod p5da;
mod p5dc;
mod p5dd;
mod p5de;
mod p5df;
mod p5e0;
mod p5e1;
mod p5e2;
mod p5e3;
mod p5e4;
mod p5e5;
mod p5e6;
mod p5e7;
mod p5e8;
mod p5e9;
mod p5ea;
mod p5eb;
mod p5ec;
mod p5ed;
mod p5ee;
mod p5f0;
mod p5f1;
mod p5f2;
mod p5f3;
mod p5f4;
mod p5f5;
mod p5f6;
mod p5f7;
mod p5f8;
mod p5f9;
mod p5fa;
mod p5fb;
mod p5fc;
mod p5fd;
mod p5ff;
mod p600;
mod p601;
mod p602;
mod p603;
mod p604;
mod p605;
mod p606;
mod p607;
mod p608;
mod p609;
mod p60a;
mod p60b;
mod p60c;
mod p60d;
mod p60f;
mod p610;
mod p611;
mod p613;
mod p614;
mod p615;
mod p616;
mod p617;
mod p618;
mod p619;
mod p61a;
mod p61b;
mod p61c;
mod p61e;
mod p626;
mod p65f;
mod p6a9;
mod p6af;
mod p6b2;
mod p6ca;
mod p71f;
mod p720;
mod p734;
mod p735;
mod p736;
mod p737;
mod p738;
mod p73a;
mod p73c;
mod p73d;
mod p73e;
mod p73f;
mod p740;
mod p741;
mod p742;
mod p746;
mod p747;
mod p748;
mod p749;
mod p74a;
mod p74b;
mod p74c;
mod p74e;
mod p750;
mod p751;
mod p752;
mod p753;
mod p754;
mod p755;
mod p756;
mod p75c;
mod p760;
mod p761;
mod p765;
mod p797;
use adventure_runtime::{Cpu,Fault,R};
pub fn step(c:&mut Cpu,pc:u32)->R<u32>{match pc>>12{1025=>p401::block(c,pc),
1026=>p402::block(c,pc),
1033=>p409::block(c,pc),
1057=>p421::block(c,pc),
1075=>p433::block(c,pc),
1076=>p434::block(c,pc),
1090=>p442::block(c,pc),
1091=>p443::block(c,pc),
1109=>p455::block(c,pc),
1110=>p456::block(c,pc),
1112=>p458::block(c,pc),
1113=>p459::block(c,pc),
1143=>p477::block(c,pc),
1209=>p4b9::block(c,pc),
1210=>p4ba::block(c,pc),
1212=>p4bc::block(c,pc),
1213=>p4bd::block(c,pc),
1289=>p509::block(c,pc),
1293=>p50d::block(c,pc),
1295=>p50f::block(c,pc),
1297=>p511::block(c,pc),
1339=>p53b::block(c,pc),
1342=>p53e::block(c,pc),
1361=>p551::block(c,pc),
1362=>p552::block(c,pc),
1368=>p558::block(c,pc),
1369=>p559::block(c,pc),
1372=>p55c::block(c,pc),
1383=>p567::block(c,pc),
1385=>p569::block(c,pc),
1386=>p56a::block(c,pc),
1388=>p56c::block(c,pc),
1390=>p56e::block(c,pc),
1392=>p570::block(c,pc),
1405=>p57d::block(c,pc),
1412=>p584::block(c,pc),
1426=>p592::block(c,pc),
1427=>p593::block(c,pc),
1439=>p59f::block(c,pc),
1440=>p5a0::block(c,pc),
1441=>p5a1::block(c,pc),
1442=>p5a2::block(c,pc),
1443=>p5a3::block(c,pc),
1444=>p5a4::block(c,pc),
1445=>p5a5::block(c,pc),
1446=>p5a6::block(c,pc),
1447=>p5a7::block(c,pc),
1448=>p5a8::block(c,pc),
1449=>p5a9::block(c,pc),
1450=>p5aa::block(c,pc),
1451=>p5ab::block(c,pc),
1452=>p5ac::block(c,pc),
1453=>p5ad::block(c,pc),
1454=>p5ae::block(c,pc),
1455=>p5af::block(c,pc),
1457=>p5b1::block(c,pc),
1459=>p5b3::block(c,pc),
1461=>p5b5::block(c,pc),
1462=>p5b6::block(c,pc),
1463=>p5b7::block(c,pc),
1464=>p5b8::block(c,pc),
1465=>p5b9::block(c,pc),
1466=>p5ba::block(c,pc),
1467=>p5bb::block(c,pc),
1469=>p5bd::block(c,pc),
1470=>p5be::block(c,pc),
1471=>p5bf::block(c,pc),
1473=>p5c1::block(c,pc),
1474=>p5c2::block(c,pc),
1475=>p5c3::block(c,pc),
1476=>p5c4::block(c,pc),
1477=>p5c5::block(c,pc),
1478=>p5c6::block(c,pc),
1479=>p5c7::block(c,pc),
1480=>p5c8::block(c,pc),
1481=>p5c9::block(c,pc),
1482=>p5ca::block(c,pc),
1483=>p5cb::block(c,pc),
1484=>p5cc::block(c,pc),
1485=>p5cd::block(c,pc),
1486=>p5ce::block(c,pc),
1487=>p5cf::block(c,pc),
1489=>p5d1::block(c,pc),
1490=>p5d2::block(c,pc),
1491=>p5d3::block(c,pc),
1492=>p5d4::block(c,pc),
1493=>p5d5::block(c,pc),
1494=>p5d6::block(c,pc),
1495=>p5d7::block(c,pc),
1496=>p5d8::block(c,pc),
1497=>p5d9::block(c,pc),
1498=>p5da::block(c,pc),
1500=>p5dc::block(c,pc),
1501=>p5dd::block(c,pc),
1502=>p5de::block(c,pc),
1503=>p5df::block(c,pc),
1504=>p5e0::block(c,pc),
1505=>p5e1::block(c,pc),
1506=>p5e2::block(c,pc),
1507=>p5e3::block(c,pc),
1508=>p5e4::block(c,pc),
1509=>p5e5::block(c,pc),
1510=>p5e6::block(c,pc),
1511=>p5e7::block(c,pc),
1512=>p5e8::block(c,pc),
1513=>p5e9::block(c,pc),
1514=>p5ea::block(c,pc),
1515=>p5eb::block(c,pc),
1516=>p5ec::block(c,pc),
1517=>p5ed::block(c,pc),
1518=>p5ee::block(c,pc),
1520=>p5f0::block(c,pc),
1521=>p5f1::block(c,pc),
1522=>p5f2::block(c,pc),
1523=>p5f3::block(c,pc),
1524=>p5f4::block(c,pc),
1525=>p5f5::block(c,pc),
1526=>p5f6::block(c,pc),
1527=>p5f7::block(c,pc),
1528=>p5f8::block(c,pc),
1529=>p5f9::block(c,pc),
1530=>p5fa::block(c,pc),
1531=>p5fb::block(c,pc),
1532=>p5fc::block(c,pc),
1533=>p5fd::block(c,pc),
1535=>p5ff::block(c,pc),
1536=>p600::block(c,pc),
1537=>p601::block(c,pc),
1538=>p602::block(c,pc),
1539=>p603::block(c,pc),
1540=>p604::block(c,pc),
1541=>p605::block(c,pc),
1542=>p606::block(c,pc),
1543=>p607::block(c,pc),
1544=>p608::block(c,pc),
1545=>p609::block(c,pc),
1546=>p60a::block(c,pc),
1547=>p60b::block(c,pc),
1548=>p60c::block(c,pc),
1549=>p60d::block(c,pc),
1551=>p60f::block(c,pc),
1552=>p610::block(c,pc),
1553=>p611::block(c,pc),
1555=>p613::block(c,pc),
1556=>p614::block(c,pc),
1557=>p615::block(c,pc),
1558=>p616::block(c,pc),
1559=>p617::block(c,pc),
1560=>p618::block(c,pc),
1561=>p619::block(c,pc),
1562=>p61a::block(c,pc),
1563=>p61b::block(c,pc),
1564=>p61c::block(c,pc),
1566=>p61e::block(c,pc),
1574=>p626::block(c,pc),
1631=>p65f::block(c,pc),
1705=>p6a9::block(c,pc),
1711=>p6af::block(c,pc),
1714=>p6b2::block(c,pc),
1738=>p6ca::block(c,pc),
1823=>p71f::block(c,pc),
1824=>p720::block(c,pc),
1844=>p734::block(c,pc),
1845=>p735::block(c,pc),
1846=>p736::block(c,pc),
1847=>p737::block(c,pc),
1848=>p738::block(c,pc),
1850=>p73a::block(c,pc),
1852=>p73c::block(c,pc),
1853=>p73d::block(c,pc),
1854=>p73e::block(c,pc),
1855=>p73f::block(c,pc),
1856=>p740::block(c,pc),
1857=>p741::block(c,pc),
1858=>p742::block(c,pc),
1862=>p746::block(c,pc),
1863=>p747::block(c,pc),
1864=>p748::block(c,pc),
1865=>p749::block(c,pc),
1866=>p74a::block(c,pc),
1867=>p74b::block(c,pc),
1868=>p74c::block(c,pc),
1870=>p74e::block(c,pc),
1872=>p750::block(c,pc),
1873=>p751::block(c,pc),
1874=>p752::block(c,pc),
1875=>p753::block(c,pc),
1876=>p754::block(c,pc),
1877=>p755::block(c,pc),
1878=>p756::block(c,pc),
1884=>p75c::block(c,pc),
1888=>p760::block(c,pc),
1889=>p761::block(c,pc),
1893=>p765::block(c,pc),
1943=>p797::block(c,pc),
_=>Err(Fault::UnknownTarget(pc)),}}
#[no_mangle] pub fn a1_step(c:&mut Cpu,pc:u32)->R<u32>{step(c,pc)}
