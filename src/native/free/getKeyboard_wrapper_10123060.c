/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getKeyboard_wrapper_10123060.h"

uint32_t getKeyboard_wrapper(uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10122e30u)(3u);
    t2 = machine_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, d3);
    return t1;
L_10123095: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
