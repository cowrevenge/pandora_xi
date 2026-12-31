/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ee70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmLightMapMmdElem_OnDraw_1003ee70.h"
#include "CMoD3aElem_DrawSegment_1003eb30.h"
#include "CMoD3mLightmapElem_do_SetViewMatrix_10054f80.h"
#include "RegisterWithProcessor_10045d40.h"

uint32_t YmLightMapMmdElem_OnDraw(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax = (*out_eax);
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
        t1 = pnx_gcall_at(pnx_esp, 0x10054d70u, 0x0u, 0u, 0u, 0u, 0u);
        t2 = (*out_edx);
        *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(CMoD3aElem_DrawSegment(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_sp0_src - 0x24u), &pnx_callee_ecx));
        t4 = (*out_edx);
        *out_edx = t4;
        (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x24u), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t5 = (*out_edx);
        t6 = xi_ld32(self + (208));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
        *out_eax = t6;
        *out_edx = t5;
    t7 = (uint32_t)(uintptr_t)((RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x24u), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t8 = (*out_edx);
        t9 = xi_ld32(self + (212));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
        (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x24u), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t10 = xi_ld32(self + (216));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
        *out_edx = t10;
        t11 = CMoD3mLightmapElem_do_SetViewMatrix((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), eax, 0u, edx);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return eax;
}
