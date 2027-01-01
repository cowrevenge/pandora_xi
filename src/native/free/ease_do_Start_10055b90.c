/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ease_do_Start_10055b90.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "ease_do_Start_step_shared_step_10055ea0.h"

uint32_t ease_do_Start(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4au));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_edx = in_edx;
    ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0xffffffffu, (XI_GLOBAL(uint32_t, 0x1047d128u)), 0x4au, 0u, reg_ebp, reg_ebx, reg_esi, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t1;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); t2 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), reg_ebx, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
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
    ease_do_Start_step_shared_step(0u, XI_CAST(unsigned char *, eax + 0x30u), reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), 0xffff8080u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t4;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); t5 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), reg_ebx, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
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
    t7 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}
