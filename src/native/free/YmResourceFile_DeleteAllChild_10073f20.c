/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_DeleteAllChild_10073f20.h"
#include "YmResourceFile_YmResourceFile_unlink_child_10073c30.h"

uint32_t YmResourceFile_DeleteAllChild(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg5 != 0xffffffffu) goto L_10073f4d;
    *out_edx = arg3;
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (-12));
    YmResourceFile_YmResourceFile_unlink_child(arg1, arg2, arg3, arg4);
    t1 = in_edx;
    *out_edx = t1;
    return arg1;
L_10073f4d: ;
    if (arg3 != 0u) goto L_10073f84;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u) goto L_10073fd5;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
L_10073f66: ;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (32)) & arg5) == (arg4 & arg5)) goto L_10073fac;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        goto L_10073f66;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    *out_edx = arg4 & arg5;
    return arg1;
L_10073f84: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) & 0x7fu) == arg3) goto L_10073fb8;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        goto L_10073fac;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
L_10073f99: ;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (36)) & 0x7fu) == arg3) goto L_10073fb8;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (44)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (44));
        goto L_10073f99;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (44));
L_10073fac: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    *out_edx = arg4 & arg5;
    return arg1;
L_10073fb8: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u) goto L_10073fd5;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
L_10073fbf: ;
    if ((arg4 & arg5) == 0u) goto L_10073fac;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (32)) & arg5) == (arg4 & arg5)) goto L_10073fac;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        goto L_10073fbf;
    }
L_10073fd5: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = arg4 & arg5;
    return arg1;
    return eax;
}
