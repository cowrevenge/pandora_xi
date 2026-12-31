/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024ce30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DancerJobChangeExit_1024ce30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "StDancer_SetJobLock_102518b0.h"
#include "fn_10312031_10312031.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void DancerJobChangeExit(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1024ce3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024ce3a;
    case 0x1024ce4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024ce4f;
    case 0x1024ce58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024ce58;
    case 0x1024ce9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024ce9f;
    case 0x1024ceb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024ceb3;
    case 0x1024cebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024ceba;
    case 0x1024cecbu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cecb;
    case 0x1024ceceu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cece;
    default: break;
    }
E_1024ce30:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (gcMyroomDancerGet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1024ce9f;
    }
    eax = t1;
E_1024ce3a:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (4)) != (XI_GLOBAL(uint32_t, 0x10669138u)))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669138u));
        edx = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
        goto L_1024ce58;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10669138u));
    esi = (XI_GLOBAL(uint32_t, 0x1066913cu));
E_1024ce4f:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (7)) == esi)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, eax) + (7));
        goto L_1024ce9f;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (7));
L_1024ce58: ;
E_1024ce58:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), ecx, 0u, pnx_esp, 0x12u, ecx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x24u, 0u, pnx_esp, 0xau, 0x24u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10669110u, t6, in_ebp, edx, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x1024cee0u, 0u, 0x10669110u, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return;
L_1024ce9f: ;
E_1024ce9f:
    t11 = (XI_GLOBAL(uint32_t, 0x106693fcu));
    XI_GLOBAL(uint32_t, 0x10669130u) = (uint32_t)(4u);
;
    if (t11 != 0u)
    {
        ecx = t11;
E_1024ceb3:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (StDancer_SetJobLock(XI_CAST(unsigned char *, ecx), 0u, edx, (pnx_esp - 0x8u)), 0u);
    }
E_1024ceba:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu))) + (8));
E_1024cecb:
        xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (52)) | 1u));
    }
E_1024cece:
    XI_GLOBAL(uint8_t, 0x106218e6u) = (uint8_t)(1u);
;
    *out_esi = in_esi;
    return;
}
