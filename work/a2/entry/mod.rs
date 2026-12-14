mod p401;
mod p402;
mod p407;
mod p41a;
mod p41b;
mod p41f;
mod p434;
mod p438;
mod p448;
mod p44a;
mod p45f;
mod p466;
mod p483;
mod p4ac;
mod p4b0;
mod p4b2;
mod p4b4;
mod p4b7;
mod p4b8;
mod p4bd;
mod p4fe;
mod p501;
mod p516;
mod p51c;
mod p52b;
mod p52d;
mod p52e;
mod p52f;
mod p531;
mod p532;
mod p533;
mod p53d;
mod p541;
mod p546;
mod p547;
mod p548;
mod p54b;
mod p54f;
mod p554;
mod p55d;
mod p560;
mod p561;
mod p563;
mod p56a;
mod p56b;
mod p56c;
mod p56d;
mod p56e;
mod p56f;
mod p570;
mod p571;
mod p572;
mod p573;
mod p574;
mod p575;
mod p576;
mod p578;
mod p579;
mod p57a;
mod p57b;
mod p57c;
mod p57d;
mod p57e;
mod p57f;
mod p580;
mod p581;
mod p582;
mod p584;
mod p585;
mod p586;
mod p587;
mod p588;
mod p589;
mod p58a;
mod p58b;
mod p58d;
mod p58e;
mod p58f;
mod p590;
mod p591;
mod p592;
mod p593;
mod p594;
mod p595;
mod p596;
mod p598;
mod p599;
mod p59a;
mod p59b;
mod p59c;
mod p59d;
mod p59e;
mod p59f;
mod p5a0;
mod p5a1;
mod p5a2;
mod p5a3;
mod p5a5;
mod p5a6;
mod p5a7;
mod p5a9;
mod p5aa;
mod p5ab;
mod p5ac;
mod p5ad;
mod p5ae;
mod p5af;
mod p5b0;
mod p5b1;
mod p5b2;
mod p5b4;
mod p5b5;
mod p5b6;
mod p5b7;
mod p5b8;
mod p5b9;
mod p5ba;
mod p5bc;
mod p5be;
mod p5bf;
mod p5c1;
mod p5c2;
mod p5c3;
mod p5c4;
mod p5c5;
mod p5c6;
mod p5c7;
mod p5c9;
mod p5ca;
mod p5cb;
mod p5cc;
mod p5d0;
mod p5d5;
mod p605;
mod p63c;
mod p655;
mod p656;
mod p658;
mod p682;
mod p683;
mod p693;
mod p694;
mod p695;
mod p696;
mod p697;
mod p698;
mod p699;
mod p69a;
mod p69b;
mod p69c;
mod p69e;
mod p69f;
mod p6a1;
mod p6a2;
mod p6a3;
mod p6a4;
mod p6a5;
mod p6a6;
mod p6a7;
mod p6a8;
mod p6aa;
mod p6ab;
mod p6ac;
mod p6ad;
mod p6ae;
mod p6af;
mod p6b1;
mod p6b4;
mod p6e4;
use adventure_runtime::{Cpu,Fault,R};
pub fn step(c:&mut Cpu,pc:u32)->R<u32>{match pc>>12{1025=>p401::block(c,pc),
1026=>p402::block(c,pc),
1031=>p407::block(c,pc),
1050=>p41a::block(c,pc),
1051=>p41b::block(c,pc),
1055=>p41f::block(c,pc),
1076=>p434::block(c,pc),
1080=>p438::block(c,pc),
1096=>p448::block(c,pc),
1098=>p44a::block(c,pc),
1119=>p45f::block(c,pc),
1126=>p466::block(c,pc),
1155=>p483::block(c,pc),
1196=>p4ac::block(c,pc),
1200=>p4b0::block(c,pc),
1202=>p4b2::block(c,pc),
1204=>p4b4::block(c,pc),
1207=>p4b7::block(c,pc),
1208=>p4b8::block(c,pc),
1213=>p4bd::block(c,pc),
1278=>p4fe::block(c,pc),
1281=>p501::block(c,pc),
1302=>p516::block(c,pc),
1308=>p51c::block(c,pc),
1323=>p52b::block(c,pc),
1325=>p52d::block(c,pc),
1326=>p52e::block(c,pc),
1327=>p52f::block(c,pc),
1329=>p531::block(c,pc),
1330=>p532::block(c,pc),
1331=>p533::block(c,pc),
1341=>p53d::block(c,pc),
1345=>p541::block(c,pc),
1350=>p546::block(c,pc),
1351=>p547::block(c,pc),
1352=>p548::block(c,pc),
1355=>p54b::block(c,pc),
1359=>p54f::block(c,pc),
1364=>p554::block(c,pc),
1373=>p55d::block(c,pc),
1376=>p560::block(c,pc),
1377=>p561::block(c,pc),
1379=>p563::block(c,pc),
1386=>p56a::block(c,pc),
1387=>p56b::block(c,pc),
1388=>p56c::block(c,pc),
1389=>p56d::block(c,pc),
1390=>p56e::block(c,pc),
1391=>p56f::block(c,pc),
1392=>p570::block(c,pc),
1393=>p571::block(c,pc),
1394=>p572::block(c,pc),
1395=>p573::block(c,pc),
1396=>p574::block(c,pc),
1397=>p575::block(c,pc),
1398=>p576::block(c,pc),
1400=>p578::block(c,pc),
1401=>p579::block(c,pc),
1402=>p57a::block(c,pc),
1403=>p57b::block(c,pc),
1404=>p57c::block(c,pc),
1405=>p57d::block(c,pc),
1406=>p57e::block(c,pc),
1407=>p57f::block(c,pc),
1408=>p580::block(c,pc),
1409=>p581::block(c,pc),
1410=>p582::block(c,pc),
1412=>p584::block(c,pc),
1413=>p585::block(c,pc),
1414=>p586::block(c,pc),
1415=>p587::block(c,pc),
1416=>p588::block(c,pc),
1417=>p589::block(c,pc),
1418=>p58a::block(c,pc),
1419=>p58b::block(c,pc),
1421=>p58d::block(c,pc),
1422=>p58e::block(c,pc),
1423=>p58f::block(c,pc),
1424=>p590::block(c,pc),
1425=>p591::block(c,pc),
1426=>p592::block(c,pc),
1427=>p593::block(c,pc),
1428=>p594::block(c,pc),
1429=>p595::block(c,pc),
1430=>p596::block(c,pc),
1432=>p598::block(c,pc),
1433=>p599::block(c,pc),
1434=>p59a::block(c,pc),
1435=>p59b::block(c,pc),
1436=>p59c::block(c,pc),
1437=>p59d::block(c,pc),
1438=>p59e::block(c,pc),
1439=>p59f::block(c,pc),
1440=>p5a0::block(c,pc),
1441=>p5a1::block(c,pc),
1442=>p5a2::block(c,pc),
1443=>p5a3::block(c,pc),
1445=>p5a5::block(c,pc),
1446=>p5a6::block(c,pc),
1447=>p5a7::block(c,pc),
1449=>p5a9::block(c,pc),
1450=>p5aa::block(c,pc),
1451=>p5ab::block(c,pc),
1452=>p5ac::block(c,pc),
1453=>p5ad::block(c,pc),
1454=>p5ae::block(c,pc),
1455=>p5af::block(c,pc),
1456=>p5b0::block(c,pc),
1457=>p5b1::block(c,pc),
1458=>p5b2::block(c,pc),
1460=>p5b4::block(c,pc),
1461=>p5b5::block(c,pc),
1462=>p5b6::block(c,pc),
1463=>p5b7::block(c,pc),
1464=>p5b8::block(c,pc),
1465=>p5b9::block(c,pc),
1466=>p5ba::block(c,pc),
1468=>p5bc::block(c,pc),
1470=>p5be::block(c,pc),
1471=>p5bf::block(c,pc),
1473=>p5c1::block(c,pc),
1474=>p5c2::block(c,pc),
1475=>p5c3::block(c,pc),
1476=>p5c4::block(c,pc),
1477=>p5c5::block(c,pc),
1478=>p5c6::block(c,pc),
1479=>p5c7::block(c,pc),
1481=>p5c9::block(c,pc),
1482=>p5ca::block(c,pc),
1483=>p5cb::block(c,pc),
1484=>p5cc::block(c,pc),
1488=>p5d0::block(c,pc),
1493=>p5d5::block(c,pc),
1541=>p605::block(c,pc),
1596=>p63c::block(c,pc),
1621=>p655::block(c,pc),
1622=>p656::block(c,pc),
1624=>p658::block(c,pc),
1666=>p682::block(c,pc),
1667=>p683::block(c,pc),
1683=>p693::block(c,pc),
1684=>p694::block(c,pc),
1685=>p695::block(c,pc),
1686=>p696::block(c,pc),
1687=>p697::block(c,pc),
1688=>p698::block(c,pc),
1689=>p699::block(c,pc),
1690=>p69a::block(c,pc),
1691=>p69b::block(c,pc),
1692=>p69c::block(c,pc),
1694=>p69e::block(c,pc),
1695=>p69f::block(c,pc),
1697=>p6a1::block(c,pc),
1698=>p6a2::block(c,pc),
1699=>p6a3::block(c,pc),
1700=>p6a4::block(c,pc),
1701=>p6a5::block(c,pc),
1702=>p6a6::block(c,pc),
1703=>p6a7::block(c,pc),
1704=>p6a8::block(c,pc),
1706=>p6aa::block(c,pc),
1707=>p6ab::block(c,pc),
1708=>p6ac::block(c,pc),
1709=>p6ad::block(c,pc),
1710=>p6ae::block(c,pc),
1711=>p6af::block(c,pc),
1713=>p6b1::block(c,pc),
1716=>p6b4::block(c,pc),
1764=>p6e4::block(c,pc),
_=>Err(Fault::UnknownTarget(pc)),}}
#[no_mangle] pub fn a2_step(c:&mut Cpu,pc:u32)->R<u32>{step(c,pc)}
