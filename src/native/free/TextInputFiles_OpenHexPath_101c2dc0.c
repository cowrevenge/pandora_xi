/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2dc0 */
#define XI_TYPED
#include "TextInputFiles_OpenHexPath_101c2dc0.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"

/* not converted yet: TextInputFiles_CreateDirectories */
#ifdef XI_JUDGE32
#include "TextInputFiles_CreateDirectories_101c3fe0.h"
#ifdef XI_STACK
#define TextInputFiles_CreateDirectories(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(TextInputFiles_CreateDirectories)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define TextInputFiles_CreateDirectories(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(TextInputFiles_CreateDirectories)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t TextInputFiles_CreateDirectories(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_CreateDirectories(sp, ...) (TextInputFiles_CreateDirectories)(__VA_ARGS__)
#endif
/* not converted yet: XiFileImpl__clearDirectory */
#ifdef XI_JUDGE32
#include "XiFileImpl__clearDirectory_101c4080.h"
#ifdef XI_STACK
#define XiFileImpl__clearDirectory(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(XiFileImpl__clearDirectory)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define XiFileImpl__clearDirectory(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(XiFileImpl__clearDirectory)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t XiFileImpl__clearDirectory(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiFileImpl__clearDirectory(sp, ...) (XiFileImpl__clearDirectory)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t TextInputFiles_OpenHexPath(struct o_101c2dc0_0 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_11c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10010020_4 l_11c;
    struct o_10010020_4 l_118;
    struct o_10010020_4 l_114;
    struct o_10010020_4 l_110;
    struct o_10010020_4 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    l_10c.f_0 = arg1;
    l_110.f_0 = (uintptr_t)(&self->p_1f4);
    if (self->f_d0 == 0u)
    {
        l_114.f_0 = (uintptr_t)(&g_1037cbc8);
        l_118.f_0 = (uintptr_t)(&l_100);
        *out_edx = (uintptr_t)(&self->p_1f4);
        {
            l_110.f_0 = (uintptr_t)(&self->p_1f4);
            l_10c.f_0 = arg1;
            l_108.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t3 = ((uint32_t)fn_10312031(-284, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbc8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbc8)));
        }
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    else
    {
        l_114.f_0 = (uintptr_t)(&self->f_d0);
        l_118.f_0 = (uintptr_t)(&g_1037cbd0);
        l_11c.f_0 = (uintptr_t)(&l_100);
        *out_edx = (uintptr_t)(&self->p_1f4);
        {
            l_114.f_0 = (uintptr_t)(&self->f_d0);
            l_110.f_0 = (uintptr_t)(&self->p_1f4);
            l_10c.f_0 = arg1;
            pnx_callee_eax = reg_eax;
            t1 = ((uint32_t)fn_10312031(-288, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbd0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbd0)));
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = (uint32_t)edx;
        XiFileImpl_fileThreadStop(reg_eax, out_ecx, out_edx);
    }
    t5 = (uint32_t)(*out_edx);
    l_10c.f_0 = (uintptr_t)(&l_100);
    *out_edx = t5;
    {
        pnx_callee_eax = reg_eax;
        t6 = ((uint32_t)XiFileImpl__clearDirectory(-272, 0x0u, (uintptr_t)(&l_100), in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = t7;
        XiFileImpl_fileThreadResume(reg_eax, out_ecx, out_edx);
    }
    t8 = (*out_edx);
    if (((int32_t)t6) >= 0)
    {
        edx = t8;
        goto L_101c2e3d;
    }
    edi = t6;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    return edi;
L_101c2e3d:;
    l_10c.f_0 = (uintptr_t)(&self->p_2f4);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        ((uint32_t)XiFileImpl__clearDirectory(-272, 0x0u, (uintptr_t)(&self->p_2f4), in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    l_10c.f_0 = (uintptr_t)(&self->p_2f4);
    {
        pnx_callee_eax = reg_eax;
        ((uint32_t)TextInputFiles_CreateDirectories(-272, 0x0u, (uintptr_t)self, (uintptr_t)(&self->p_2f4), reg_ebx, (*out_edi), t9, (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    return 1u;
}

#undef TextInputFiles_CreateDirectories
#undef XiFileImpl__clearDirectory
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_OpenHexPath(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a13) TextInputFiles_OpenHexPath((struct o_101c2dc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
