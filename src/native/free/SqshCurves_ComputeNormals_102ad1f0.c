/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ad1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_ComputeNormals_102ad1f0.h"
#include "sq_debug_printf_102858b0.h"

void SqshCurves_ComputeNormals(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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

    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
        ebx = arg_0x4;
        goto L_102ad2a7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
    ebx = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) == 0u) goto L_102ad2a7;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x54u)) != 0u) goto L_102ad23b;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bef68u)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x4 = 0x103bf050u;
    *out_ebx = in_ebx;
    *out_edx = t3;
    { *out_ecx = t2; *out_edx = t3; *out_eax = sq_debug_printf(arg_0x4, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102ad23b: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x58u)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, eax + 0x58u));
        goto L_102ad26a;
    }
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bef68u)); t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    arg_0x4 = 0x103bf03cu;
    *out_ebx = in_ebx;
    *out_edx = t6;
    { *out_ecx = t5; *out_edx = t6; *out_eax = sq_debug_printf(arg_0x4, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102ad26a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u)) <= 0) goto L_102ad2cd;
    edx = 0u;
    edi = 0u;
L_102ad275: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x48u)))) > 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x48u))));
        eax = ebp + edx * 0xcu + 8u;
        edx = ecx + edx;
L_102ad288: ;
        xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x3f800000u));
        if (ecx != 1u)
        {
            eax = eax + 0xcu;
            ecx = ecx - 1u;
            goto L_102ad288;
        }
    }
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u)))
    {
        edi = edi + 1u;
        goto L_102ad275;
    }
    *out_ebx = in_ebx;
    return;
L_102ad2a7: ;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bef68u)); t7 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103bf024u)); sq_debug_printf(0x103beaa4u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
L_102ad2cd: ;
    *out_ebx = in_ebx;
    return;
}
