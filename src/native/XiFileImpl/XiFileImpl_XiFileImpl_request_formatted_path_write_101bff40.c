/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bff40 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_request_formatted_path_write_101bff40.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"

/* not converted yet: TextInputFiles_FormatPathByKind */
#ifdef XI_JUDGE32
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#define TextInputFiles_FormatPathByKind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(TextInputFiles_FormatPathByKind)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
extern uintptr_t TextInputFiles_FormatPathByKind(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t XiFileImpl_XiFileImpl_request_formatted_path_write(struct o_101bf0d0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    uintptr_t l_140;
    uint32_t l_13c;
    uintptr_t l_138;
    uint32_t l_134;
    uintptr_t l_130;
    uintptr_t l_12c;
    uint32_t l_128;
    struct o_100552a0_0 l_124;
    uintptr_t l_11c;
    uint32_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    l_128 = in_ebx;
    l_12c = in_ebp;
    l_130 = in_esi;
    if (arg5 == 0u)
    {
        goto L_101c0035;
    }
    if (arg6 == 0u)
    {
        goto L_101c0035;
    }
    l_134 = in_edi;
    l_124.f_0 = (uintptr_t)c_10337200;
    edi = (uintptr_t)(&l_11c);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_138 = arg1;
    l_13c = 0x100u;
    l_140 = (uintptr_t)(&l_11c);
    l_1c = 0u;
    l_18 = 0u;
    l_14 = 0u;
    l_10 = 0u;
    l_c = 0u;
    l_8 = 0u;
    l_4 = 0u;
    *((uint32_t *)&l_124.p_4) = 2u;
    ((uint32_t)TextInputFiles_FormatPathByKind(0x0u, (uintptr_t)self, (uintptr_t)(&l_11c), 0x100u, arg1, in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_1c = arg2;
    l_4 = arg4;
    l_138 = (uintptr_t)(&l_124);
    l_14 = arg3;
    l_c = arg6;
    l_8 = arg5;
    *out_edx = (uintptr_t)(&l_124);
    t1 = FsFileThreadManager_FsFileThreadManager_addFileEvent(self->f_1f0, (struct o_100684f0_2 *)(&l_124), (*out_edx), out_edx);
    t2 = (*out_edx);
    t3 = ((((int32_t)t1) >= 0) * 2u) - 1u;
    *out_edx = t2;
    return t3;
L_101c0035:;
    *out_edx = 0u;
    return 0xffffffffu;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_request_formatted_path_write(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) XiFileImpl_XiFileImpl_request_formatted_path_write((struct o_101bf0d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19))
