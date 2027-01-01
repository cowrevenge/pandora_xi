/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_dtor_10136bf0.h"
#include "menu_rem4line_fn_10136c30_10136c30.h"

void CTkEventMsg_dtor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    reg_ebx = param_2;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(param_3)); t1 = (menu_rem4line_fn_10136c30(XI_CAST(struct menu_rem4line *, param_1), param_2, reg_edi, in_edx, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (param_1 == (XI_GLOBAL(uint32_t, 0x105781ccu)))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781ccu));
        goto L_10136c18;
    }
    if (param_1 != (XI_GLOBAL(uint32_t, 0x105781d0u))) goto L_10136c1f;
    ecx = (XI_GLOBAL(uint32_t, 0x105781d0u));
L_10136c18: ;
    reg_ebx = param_2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(param_3)); t3 = (menu_rem4line_fn_10136c30(XI_CAST(struct menu_rem4line *, ecx), param_2, reg_edi, edx, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10136c1f: ;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
