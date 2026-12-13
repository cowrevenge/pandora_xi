/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b73a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_set_sbh_threshold_1031b73a_1031b73a.h"
#include "free_GetLinkerVersion_1031b4a1_1031b4a1.h"
#include "free_old_sbh_new_region_1031c756_1031c756.h"
#include "free_sbh_heap_init_1031b7ed_1031b7ed.h"

uint32_t free_set_sbh_threshold_1031b73a(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031b748u: eax = in_eax; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031b748;
    case 0x1031b756u: eax = in_eax; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031b756;
    case 0x1031b760u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031b760;
    case 0x1031b765u: eax = in_eax; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031b765;
    case 0x1031b774u: eax = in_eax; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031b774;
    case 0x1031b77bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031b77b;
    case 0x1031b780u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031b780;
    case 0x1031b787u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031b787;
    case 0x1031b790u: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b790;
    case 0x1031b797u: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b797;
    case 0x1031b79fu: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b79f;
    case 0x1031b7a5u: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b7a5;
    case 0x1031b7aau: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b7aa;
    case 0x1031b7bcu: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b7bc;
    case 0x1031b7cau: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b7ca;
    case 0x1031b7cfu: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b7cf;
    case 0x1031b7d3u: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1031b7d3;
    case 0x1031b7e3u: eax = in_eax; edx = machine_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031b7e3;
    case 0x1031b7e8u: eax = in_eax; edx = machine_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031b7e8;
    case 0x1031b7eau: eax = in_eax; edx = machine_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031b7ea;
    default: break;
    }
E_1031b73a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x109f8408u)) != 3u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        goto L_1031b760;
    }
E_1031b748:
    if (arg_0x4 > 0x3f8u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_1031b7e8;
    }
    eax = arg_0x4;
E_1031b756:
    XI_GLOBAL(uint32_t, 0x109f8400u) = (uint32_t)(eax);
;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_esi;
L_1031b7e3: ;
E_1031b7e3:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    eax = 1u;
L_1031b7ea: ;
E_1031b7ea:
    *out_esi = loc_8;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1031b760: ;
E_1031b760:
    if (eax != 2u) goto L_1031b77b;
E_1031b765:
    if (((arg_0x4 + 0xfu & 0xffffff00u) | (arg_0x4 + 0xfu & 0xf0u)) > 0x780u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_1031b7e8;
    }
    eax = (arg_0x4 + 0xfu & 0xffffff00u) | (arg_0x4 + 0xfu & 0xf0u);
E_1031b774:
    XI_GLOBAL(uint32_t, 0x103d29dcu) = (uint32_t)(eax);
;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_esi;
    goto L_1031b7e3;
L_1031b77b: ;
E_1031b77b:
    if (eax != 1u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_1031b7e8;
    }
E_1031b780:
    if (arg_0x4 == 0u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_1031b7e8;
    }
    esi = arg_0x4;
E_1031b787:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((free_GetLinkerVersion_1031b4a1(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), in_eax, (uint32_t)(uintptr_t)(self), esi, &pnx_callee_esi), 0u));
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_1031b790:
    if (arg_0x4 < 6u) goto L_1031b7bc;
E_1031b797:
    if (esi > 0x3f8u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1031b7e8;
    }
E_1031b79f:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = free_sbh_heap_init_1031b7ed(0u, esi, in_eax);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
E_1031b7a5:
    if (eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1031b7e8;
    }
E_1031b7aa:
    XI_GLOBAL(uint32_t, 0x109f8400u) = (uint32_t)(esi);
;
    XI_GLOBAL(uint32_t, 0x109f8408u) = (uint32_t)(3u);
;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_1031b7e3;
L_1031b7bc: ;
E_1031b7bc:
    if ((esi + 0xfu & 0xfffffff0u) > 0x780u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1031b7e8;
    }
    esi = esi + 0xfu & 0xfffffff0u;
E_1031b7ca:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = free_old_sbh_new_region_1031c756(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), in_edi, edx, esi, eax, in_ebp, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
E_1031b7cf:
    if (eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1031b7e8;
    }
E_1031b7d3:
    XI_GLOBAL(uint32_t, 0x103d29dcu) = (uint32_t)(esi);
;
    XI_GLOBAL(uint32_t, 0x109f8408u) = (uint32_t)(2u);
;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_1031b7e3;
L_1031b7e8: ;
E_1031b7e8:
    eax = 0u;
    goto L_1031b7ea;
    return eax;
}
