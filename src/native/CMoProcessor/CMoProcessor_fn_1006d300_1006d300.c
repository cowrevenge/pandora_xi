/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006d300_1006d300.h"

void CMoProcessor_fn_1006d300(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d2;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    double x0;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(4u);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    ebp = t1 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)));
L_1006d31d: ;
    eax = arg3;
    ebx = 4u;
    edi = ebp + edx;
L_1006d329: ;
    d2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
    ecx = edi;
    esi = 4u;
    x0 = d2;
L_1006d33c: ;
    if (esi != 1u)
    {
        esi = esi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_1006d33c;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
    eax = eax + 4u;
    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)x0));
    if (ebx != 1u)
    {
        edx = edx + 4u;
        ebx = ebx - 1u;
        goto L_1006d329;
    }
    edx = edx + 4u;
    t3 = arg_0x8 - 1u;
    t4 = arg_0x8;
    arg_0x8 = (uint32_t)(t3);
    if (t4 != 1u) goto L_1006d31d;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return;
}
