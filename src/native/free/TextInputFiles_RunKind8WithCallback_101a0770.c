/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_RunKind8WithCallback_101a0770.h"
#include "XiFileBase_exists_101be690.h"

uint32_t TextInputFiles_RunKind8WithCallback(uint32_t pnx_entry, uint32_t arg72, uint32_t arg73, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    case 0x101a077au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a077a;
    case 0x101a0785u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0785;
    case 0x101a0794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0794;
    case 0x101a079au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a079a;
    case 0x101a07adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a07ad;
    case 0x101a07b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101a07b0;
    case 0x101a07b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a07b5;
    case 0x101a07c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a07c7;
    default: break;
    }
E_101a0770:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg2 != 8u)
    {
        eax = arg2;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_101a07b0;
    }
E_101a077a:
    if (arg72 == 0u)
    {
        eax = arg72;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_101a07b0;
    }
E_101a0785:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
    *out_ecx = 0x1066278cu;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
    t1 = (XiFileBase_exists((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101a0794:
    if ((int32_t)eax >= 0)
    {
        esi = eax;
        goto L_101a07b5;
    }
E_101a079a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg73));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(arg72), 0x10u, 0u, 0u, 0u, 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101a07ad:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_101a07b0: ;
E_101a07b0:
    *out_esi = loc_4;
    *out_edx = edx;
    return 0xffffffffu;
L_101a07b5: ;
E_101a07b5:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg73));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_edx = arg73;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(arg72), 0x10u, 0u, 0u, 0u, 0u);
    t6 = (*out_edx);
    edx = t6;
E_101a07c7:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
    return eax;
}
