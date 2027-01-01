/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqArrayInsert_102a3b80.h"
#include "Sqgx_in_file_sqArray_f_102a3aa0.h"
#include "sq_debug_printf_102858b0.h"

void sqArrayInsert(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu)) != xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
        t1 = eax + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x18u));
        *out_ecx = t1;
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x8u), 0x102a3aa0u, 0x0u, 0u, 0u, 0u, 2u, param_1, t1);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    }
    if ((int32_t)param_2 < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu));
        goto L_102a3bbe;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x20u))), (uint32_t)(param_3));
    t4 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(t4));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_102a3bbe: ;
    if ((int32_t)param_2 >= 0) goto L_102a3be7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bd72cu)); xi_st32(pnx_sp0 + (-12), (uint32_t)(0x131u)); t5 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(param_2)); sq_debug_printf(0x103bd804u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_102a3be7: ;
    if ((int32_t)eax <= (int32_t)param_2) goto L_102a3bfb;
L_102a3beb: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x20u)) - 4u));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x20u))), (uint32_t)(t8));
    if ((int32_t)(eax - 1u) > (int32_t)param_2)
    {
        eax = eax - 1u;
        goto L_102a3beb;
    }
L_102a3bfb: ;
    xi_st32(XI_PTR(unsigned char *, param_2 * 4u + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x20u))), (uint32_t)(param_3));
    t9 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(t9));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
