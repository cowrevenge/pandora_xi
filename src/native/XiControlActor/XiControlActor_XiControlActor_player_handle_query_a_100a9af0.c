/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_player_handle_query_a_100a9af0.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t XiControlActor_XiControlActor_player_handle_query_a(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100a9b1a;
    }
    eax = t1;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (708))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg2), 0u, 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_100a9b1a: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
