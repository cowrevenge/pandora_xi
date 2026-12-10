/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012aed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_actionm1_fn_1012aed0_1012aed0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_get_target_actor_1008e220.h"

uint32_t menu_actionm1_fn_1012aed0(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (XiActor_get_target_actor(ecx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), 0u, esi, 0u, &pnx_callee_eax, &pnx_callee_edx);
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
