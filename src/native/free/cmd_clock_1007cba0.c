/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_clock_1007cba0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "KaCompass_toggle_clock_1021ee40.h"
#include "YkGetTimeString_101c8fd0.h"
#include "compass_set_time_1021ee50.h"
#include "fn_10312031_10312031.h"
#include "format_game_date_time_string_101c92b0.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameMoonGet_10103b60.h"
#include "ntGameMoonPerGet_10103ba0.h"
#include "ntGameTimeGet_101039e0.h"
#include "xiGetTime_100dbe10.h"

uint32_t cmd_clock(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[1652];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1612;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_610;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1007cbbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); in_esi = xi_ld32(pnx_sp0 + (-1544)); *out_esi = xi_ld32(pnx_sp0 + (-1544)); goto E_1007cbbe;
    case 0x1007cbc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cbc4;
    case 0x1007cbcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cbcd;
    case 0x1007cbd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cbd3;
    case 0x1007cbeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cbea;
    case 0x1007cbefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cbef;
    case 0x1007cbf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cbf5;
    case 0x1007cbfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cbfe;
    case 0x1007cc04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc04;
    case 0x1007cc0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc0c;
    case 0x1007cc1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc1a;
    case 0x1007cc20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc20;
    case 0x1007cc28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc28;
    case 0x1007cc35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc35;
    case 0x1007cc3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc3b;
    case 0x1007cc48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc48;
    case 0x1007cc59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc59;
    case 0x1007cc63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc63;
    case 0x1007cc69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc69;
    case 0x1007cc76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc76;
    case 0x1007cc87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cc87;
    case 0x1007cca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007cca8;
    case 0x1007ccc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007ccc6;
    case 0x1007ccd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007ccd0;
    case 0x1007ccd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007ccd5;
    case 0x1007cce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007cce5;
    case 0x1007cceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007ccea;
    case 0x1007cd05u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007cd05;
    case 0x1007cd09u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007cd09;
    case 0x1007cd1bu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007cd1b;
    case 0x1007cd1cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007cd1c;
    case 0x1007cd21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007cd21;
    case 0x1007cd24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_610 = xi_ld32(pnx_sp0 + (-1552)); goto E_1007cd24;
    default: break;
    }
E_1007cba0:
    xi_st32(pnx_sp0 + (-1544), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1548), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-1540), (uint8_t)(0x8cu));
    xi_st8(pnx_sp0 + (-1539), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-1538), (uint8_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1584), xi_ld32(pnx_sp0 + (-1548)));

    t1 = pnx_gcall(0x101039e0u, 0x0u, 0u, 0u, 0u, 1u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1007cbbe:
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1548), xi_ld32(pnx_sp0 + (-1552)));

    t4 = (ntGameMinGet(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1007cbc4:
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1552), xi_ld32(pnx_sp0 + (-1552)));

    t7 = pnx_gcall(0x101039e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1007cbcd:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1552), xi_ld32(pnx_sp0 + (-1556)));

    t10 = ntGameHourGet(eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1007cbd3:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(0x46u));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-1576), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1556), xi_ld32(pnx_sp0 + (-1556)));

    t13 = pnx_gcall(0x10153150u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))), 0x200u, 0xau, 0x46u, (uint32_t)(uintptr_t)(eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1007cbea:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1556), xi_ld32(pnx_sp0 + (-1576)));

    t16 = (ntGameTimeGet(eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_1007cbef:
    xi_st32(pnx_sp0 + (-1580), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1576), xi_ld32(pnx_sp0 + (-1576)));

    t19 = ntGameMoonPerGet(eax, eax, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1007cbf5:
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1576), xi_ld32(pnx_sp0 + (-1548)));

    t22 = pnx_gcall(0x101039e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1007cbfe:
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1548), xi_ld32(pnx_sp0 + (-1552)));

    t25 = ntGameMoonGet(eax);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1007cc04:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(0x11u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1552), xi_ld32(pnx_sp0 + (-1556)));

    t28 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x11u, (uint32_t)(uintptr_t)(eax));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_1007cc0c:
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1556), xi_ld32(pnx_sp0 + (-1552)));

    t30 = pnx_gcall(0x101039e0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))), (uint32_t)(uintptr_t)(eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_1007cc1a:
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1552), xi_ld32(pnx_sp0 + (-1560)));

    t33 = (ntGameDayWeekGet(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_1007cc20:
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(0x10u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1560), xi_ld32(pnx_sp0 + (-1564)));

    t36 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x10u, (uint32_t)(uintptr_t)(eax));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_1007cc28:
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1564), xi_ld32(pnx_sp0 + (-1560)));

    t39 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_1007cc35:
    xi_st32(pnx_sp0 + (-1576), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1560), xi_ld32(pnx_sp0 + (-1564)));

    t42 = format_game_date_time_string(XI_CAST(unsigned char *, ecx), eax, 2u, 0u, eax, in_ebp, in_ebx, edi, (*out_edx), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_1007cc3b:
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(0x42u));
    xi_st32(pnx_sp0 + (-1576), (uint32_t)(0xau));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1564), xi_ld32(pnx_sp0 + (-1568)));

    t45 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x42u);
    t46 = (*out_ecx);
    eax = t45;
    ecx = t46;
E_1007cc48:
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1576), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1568), xi_ld32(pnx_sp0 + (-1564)));

    t47 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), eax, xi_ld32(pnx_sp0 + (-1568)), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_1007cc59:
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1564), xi_ld32(pnx_sp0 + (-1548)));

    t50 = xiGetTime(ecx, XI_CAST(unsigned char *, 1u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
E_1007cc63:
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1548), xi_ld32(pnx_sp0 + (-1548)));

    t53 = YkGetTimeString(eax, 1u, 0u, 0u, ecx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
E_1007cc69:
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(0x3au));
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(0xau));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1548), xi_ld32(pnx_sp0 + (-1552)));

    t56 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x3au);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_1007cc76:
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (1552), xi_ld32(pnx_sp0 + (-1548)));

    t59 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), eax, xi_ld32(pnx_sp0 + (-1552)), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t59;
E_1007cc87:
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540))));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1548), xi_ld32(pnx_sp0 + (-1548)));

    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), (uint32_t)(uintptr_t)(pnx_sp0 + (-1540)), 0u, 1u, 0u, af, cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, of, pf, sf, zf, in_ebp, in_ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t60 = (*out_edx);
    edx = t60;
E_1007cca8:
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540))));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = edx;
    t61 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(pnx_sp0 + (1548), xi_ld32(pnx_sp0 + (-1548)));

    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t61), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), (uint32_t)(uintptr_t)(pnx_sp0 + (-1540)), 0u, 1u, 0u, af, cf, in_df, eax, in_ebp, in_ebx, t61, edi, edx, esi, of, pf, sf, zf, in_ebp, in_ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    ecx = t62;
    edx = t63;
E_1007ccc6:
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d490u));
        goto L_1007cce5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047d490u));
E_1007ccd0:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1548), xi_ld32(pnx_sp0 + (-1548)));

    (KaCompass_toggle_clock(), 0u);
    t64 = (*out_edx);
    edx = t64;
E_1007ccd5:
    *out_esi = xi_ld32(pnx_sp0 + (-1544));
    *out_edi = xi_ld32(pnx_sp0 + (-1548));
    *out_edx = edx;
    return arg_0xc;
L_1007cce5: ;
E_1007cce5:
    if (eax == 2u)
    {
E_1007ccea:
        t65 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        esi = t65;
        edi = 0x10357d7cu;
        ecx = 3u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (!zf)
        {
            eax = t65;
            goto L_1007cd09;
        }
        eax = t65;
E_1007cd05:
        xi_st32(pnx_sp0 + (-1552), (uint32_t)(1u));
        loc_610 = 1u;
L_1007cd1c: ;
E_1007cd1c:
        *out_edx = 0u;
        xi_st32(pnx_sp0 + (1548), xi_ld32(pnx_sp0 + (-1548)));

        (compass_set_time(loc_610, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t66 = (*out_edx);
        edx = t66;
E_1007cd21: ;
    }
L_1007cd24: ;
E_1007cd24:
    *out_esi = xi_ld32(pnx_sp0 + (-1544));
    *out_edi = xi_ld32(pnx_sp0 + (-1548));
    *out_edx = edx;
    return arg_0xc;
L_1007cd09: ;
E_1007cd09:
    esi = eax;
    edi = 0x1034f488u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
        goto L_1007cd24;
    }
E_1007cd1b:
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(0u));
    eax = 0u;
    loc_610 = 0u;
    goto L_1007cd1c;
    return eax;
}
