/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getKeyboard_wrapper_10123060.h"
#include "getKeyboard_10122e30.h"

uint32_t getKeyboard_wrapper(uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        edx = in_edx;
        goto L_10123095;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u;
        goto L_10123095;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    if ((XI_GLOBAL(uint32_t, 0x1066388cu)) == 0u) goto L_1012308a;
    eax = (XI_GLOBAL(uint32_t, 0x1066388cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u;
        goto L_10123095;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
L_1012308a: ;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t1 = getKeyboard(0u, XI_CAST(unsigned char *, (*out_ecx)), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), 3u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, d3);
    return t1;
L_10123095: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
}
