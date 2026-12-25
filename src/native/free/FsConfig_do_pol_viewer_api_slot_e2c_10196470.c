/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_do_pol_viewer_api_slot_e2c_10196470.h"
#include "pol_viewer_api_slot_e2c_10310e30.h"
#include "pol_viewer_api_slot_e30_10310e3b.h"
#include "pol_viewer_api_slot_e34_10310e46.h"
#include "pol_viewer_api_slot_e38_10310e51.h"
#include "pol_viewer_api_slot_e3c_10310e5c.h"
#include "pol_viewer_api_slot_e40_10310e67.h"
#include "pol_viewer_api_slot_e44_10310e72.h"

uint32_t FsConfig_do_pol_viewer_api_slot_e2c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1019647au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019647a;
    case 0x10196482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10196482;
    case 0x10196489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10196489;
    case 0x10196494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196494;
    case 0x10196499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196499;
    case 0x1019649eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1019649e;
    case 0x101964a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101964a3;
    case 0x101964a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101964a8;
    case 0x101964d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101964d4;
    case 0x101964dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101964db;
    case 0x101964e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101964e6;
    case 0x101964eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101964ee;
    case 0x101964f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_101964f5;
    case 0x101964fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_101964fa;
    case 0x101964ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_101964ff;
    case 0x10196504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196504;
    case 0x10196509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196509;
    case 0x1019650eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1019650e;
    case 0x10196513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196513;
    case 0x10196518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10196518;
    case 0x1019651du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1019651d;
    case 0x1019652au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1019652a;
    case 0x1019652fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1019652f;
    default: break;
    }
E_10196470:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (pol_viewer_api_slot_e2c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1019647a:
    if (eax == 0u)
    {
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1019652f;
    }
E_10196482:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t4 = (pol_viewer_api_slot_e30(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10196489:
    if (eax == 1u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
        goto L_101964a8;
    }
    esi = 0u;
    edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_10196494: ;
E_10196494:
    if ((int32_t)esi >= 100) goto L_101964a8;
E_10196499:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    esi = esi + 1u;
E_1019649e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t10 = (pol_viewer_api_slot_e30(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_101964a3:
    if (eax != 1u) goto L_10196494;
L_101964a8: ;
E_101964a8:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x10379a10u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10379a14u))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1 == 0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10379a14u));
    *out_edx = arg1 == 0u;
    t13 = (XI_GLOBAL(uint32_t, 0x10379a14u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t14 = (pol_viewer_api_slot_e40(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_101964d4:
    if (eax == 0u) goto L_1019652a;
E_101964db:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t17 = (pol_viewer_api_slot_e44(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_101964e6:
    if (eax != 1u) goto L_1019652a;
E_101964ee:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t20 = (pol_viewer_api_slot_e34(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_101964f5:
    if (eax != 1u) goto L_1019652a;
E_101964fa:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t23 = (pol_viewer_api_slot_e38(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_101964ff:
    if (eax == 1u) goto L_10196518;
    esi = 0u;
L_10196504: ;
E_10196504:
    if ((int32_t)esi >= 100) goto L_10196518;
E_10196509:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    esi = esi + 1u;
E_1019650e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t29 = (pol_viewer_api_slot_e38(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10196513:
    if (eax != 1u) goto L_10196504;
L_10196518: ;
E_10196518:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (pol_viewer_api_slot_e3c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
E_1019651d:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_1019652a: ;
E_1019652a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t32 = (pol_viewer_api_slot_e3c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    eax = t32;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1019652f: ;
E_1019652f:
    *out_esi = loc_10;
    *out_edi = loc_14;
    return 0xffffffffu;
    return eax;
}
