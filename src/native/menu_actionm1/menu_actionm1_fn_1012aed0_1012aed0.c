/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012aed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_actionm1_fn_1012aed0_1012aed0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_get_target_actor_1008e220.h"

uint32_t menu_actionm1_fn_1012aed0(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u) goto L_1012aedd;
    return arg1 & 0xffffff00u;
L_1012aedd: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        goto L_1012aee8;
    }
    return arg1 & 0xffffff00u;
L_1012aee8: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) >> 0x16u & 1u) goto L_1012aef9;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) >> 0x16u;
    return eax & 0xffffff00u;
L_1012aef9: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiActor_get_target_actor(ecx, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    if (t3 != 0u)
    {
        eax = t3;
        esi = t1;
        goto L_1012af12;
    }
    eax = t3;
    return eax & 0xffffff00u;
L_1012af12: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
        goto L_1012af1d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
    return eax & 0xffffff00u;
L_1012af1d: ;
    return (eax & 0xffffff00u) | esi == eax;
    return eax;
}
