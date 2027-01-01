/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "CTkTitle_fn_1025bea0_1025bea0.h"
#include "Sjis_CopyPrefix_1011de80.h"
#include "XiAtelMess_fn_1025bfd0_1025bfd0.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t CTkTitle_fn_1025c110(struct CTkTitle *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t ecx;
    uint32_t edx;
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

    t1 = CTkTitle_fn_1025bea0(XI_CAST(struct CTkTitle *, (uint32_t)(uintptr_t)(self)), arg3, in_edx, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 < (int32_t)arg2)
    {
        ecx = t2;
        edx = t3;
        goto L_1025c12c;
    }
    edx = t3;
    *out_edx = edx;
    return 0u;
L_1025c12c: ;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2)); pnx_callee_eax = reg_eax; t4 = XiAtelMess_fn_1025bfd0(0u, arg1, arg3, 0u, reg_edi, edx, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    { pnx_callee_eax = reg_eax; t7 = (char_is_double_byte_lead(arg3, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3)); t10 = Sjis_CopyPrefix(XI_CAST(unsigned char *, (*out_ecx)), arg1 + t4, arg2 - t4, arg3 + t7, arg1 + t4, (pnx_sp0_src - 0x30u), out_ecx, out_edx); }
    t11 = (*out_edx);
    *out_edx = t11;
    return t10 + t4;
}
