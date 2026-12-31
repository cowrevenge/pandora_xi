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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u;
        goto L_10123095;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if ((XI_GLOBAL(uint32_t, 0x1066388cu)) == 0u) goto L_1012308a;
    eax = (XI_GLOBAL(uint32_t, 0x1066388cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u;
        goto L_10123095;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_1012308a: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = getKeyboard(0u, XI_CAST(unsigned char *, (*out_ecx)), 3u, in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 3u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, d3);
    return t1;
L_10123095: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
    return eax;
}
