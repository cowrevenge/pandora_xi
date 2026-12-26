/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ease_do_Start_10055b90.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "ease_do_Start_step_shared_step_10055ea0.h"

void ease_do_Start(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4au));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    (ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (XI_GLOBAL(uint32_t, 0x1047d128u)), 0x4au, 0u, 0xffffffffu, in_ebp, in_ebx, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t1;
    t2 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        goto L_10055bd3;
    }
    eax = t2;
    edx = t3;
L_10055bb7: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffff8080u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    (ease_do_Start_step_shared_step(0u, XI_CAST(unsigned char *, eax + 0x30u), 0xffff8080u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0xffff8080u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t4;
    t5 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10055bb7;
    }
    edx = t6;
L_10055bd3: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t7 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
}
