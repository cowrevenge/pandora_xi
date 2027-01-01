/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101071a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do__isctype_wrapper_101071a0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

void FFWCaBuildQueryExInfo2_do__isctype_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (param_1 == 0u) goto L_101071df;
    t1 = xi_ld8(XI_PTR(unsigned char *, param_1));
    if ((uint8_t)t1 == 0u) goto L_101071df;
    if ((XI_GLOBAL(uint32_t, 0x10331d7cu)) == 0u)
    {
        edx = in_edx;
        esi = 0x10331d78u;
        goto L_101071da;
    }
    ecx = self;
    edx = in_edx;
    esi = 0x10331d78u;
L_101071bd: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); t3 = FFWCaBuildQueryExInfo2_do__isctype(XI_CAST(unsigned char *, ecx), param_1, t2, t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), t2, (pnx_sp0_src - 0x18u), out_ecx, out_edx); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if (eax != 0u) goto L_101071da;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) != 0u)
    {
        esi = esi + 8u;
        goto L_101071bd;
    }
    esi = esi + 8u;
L_101071da: ;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, esi)); return; }
L_101071df: ;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = 0xffffffffu; return; }
}
