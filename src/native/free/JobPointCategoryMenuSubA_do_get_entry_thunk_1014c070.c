/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_1014c070.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "CTkMenuMng_fn_101617b0_101617b0.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper_1014b650.h"

void JobPointCategoryMenuSubA_do_get_entry_thunk(uint32_t param_1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    { pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = (CTkMenuResource_get_entry((XI_GLOBAL(uint32_t, 0x10578448u)), param_1, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0u)
    {
        edi = eax;
        goto L_1014c091;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = eax & 0xffffff00u; return; }
L_1014c091: ;
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10578448u));
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x10578448u));
    { pnx_callee_eax = (*out_eax); t4 = (CTkMenuMng_fn_101617a0(&pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 0u)
    {
        esi = eax;
        goto L_1014c0aa;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = eax & 0xffffff00u; return; }
L_1014c0aa: ;
    if (xi_ld8(XI_PTR(unsigned char *, param_1 + esi + 4u)) < xi_ld8(XI_PTR(unsigned char *, edi + 3u)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + esi + 4u));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 3u));
        goto L_1014c0bd;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + esi + 4u));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = eax & 0xffffff00u; return; }
L_1014c0bd: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t7 = (JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    if ((uint8_t)eax != 0u) goto L_1014c0d0;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = eax; return; }
L_1014c0d0: ;
    *out_eax = eax;
    t9 = CTkMenuMng_fn_101617b0(param_1, (*out_eax));
    eax = t9;
    t10 = xi_ld16(XI_PTR(unsigned char *, esi));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = (eax & 0xffffff00u) | (uint16_t)t10 >= (uint16_t)eax; return; }
}
