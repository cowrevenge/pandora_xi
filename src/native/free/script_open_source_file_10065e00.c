/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065e00 */
#define XI_TYPED
#include "script_open_source_file_10065e00.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"

/* not converted yet: fn_10313cef */
#ifdef XI_JUDGE32
#include "fn_10313cef_10313cef.h"
#ifdef XI_STACK
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t fn_10313cef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10313cef(sp, ...) (fn_10313cef)(__VA_ARGS__)
#endif
uint32_t script_open_source_file(struct o_10065e00_0 *self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebp;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-24) fn_1031201e(arg1, (uintptr_t)(&g_1034f7fc), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        ebp = t1;
        goto L_10065e33;
    }
    ecx = t2;
    edx = t3;
    {
        l_10.f_0 = arg1;
        t4 = ((uint32_t)fn_10313cef(-24, ecx, (uintptr_t)(&g_10353bfc), reg_ebx, (*out_edi), edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353bfc)));
    }
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4 & 0xffffff00u;
L_10065e33:;
    ebx = self->f_4;
    edi = (uintptr_t)(&self->p_8);
L_10065e3a:;
    if (((int32_t)ebx) < 32768)
    {
        esi = ebx;
    }
    else
    {
        esi = 0x8000u;
    }
    *out_ecx = ecx;
    {
        l_10.f_0 = in_ebx;
        l_c.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uint32_t)edx;
        ((XI_AT(-36) fn_103122d6((uintptr_t)(&((struct o_10065e00_v34 *)edi)->p_c), esi, 1u, ebp, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (ebx != esi)
    {
        ecx = t6;
        edx = t7;
        ebx = (uint32_t)ebx - (uint32_t)esi;
        edi = (uintptr_t)((struct o_10065e00_v34 *)edi)->f_8;
        goto L_10065e3a;
    }
    ecx = t6;
    edx = t7;
    edi = (uintptr_t)((struct o_10065e00_v34 *)edi)->f_8;
    *out_edi = edi;
    {
        l_10.f_0 = in_ebx;
        l_c.f_0 = in_edi;
        t8 = (uint32_t)(XI_AT(-24) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebp, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t9 = (uint32_t)(*out_edx);
    *out_edi = in_edi;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
}

#undef fn_10313cef
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_open_source_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) script_open_source_file((struct o_10065e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
