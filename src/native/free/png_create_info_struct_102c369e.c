/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c369e */
#define XI_TYPED
#include "png_create_info_struct_102c369e.h"
#include "png_info_init_3_102c3723.h"

/* not converted yet: png_create_struct_2 */
#ifdef XI_JUDGE32
#include "png_create_struct_2_102c4359.h"
#ifdef XI_STACK
#define png_create_struct_2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(png_create_struct_2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define png_create_struct_2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(png_create_struct_2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t png_create_struct_2(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_create_struct_2(sp, ...) (png_create_struct_2)(__VA_ARGS__)
#endif
uintptr_t png_create_info_struct(void *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10004eb0_0 a_4;
    a_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    l_4.f_0 = in_ebp;
    if (((struct o_102c369e_7 *)arg_0x4) != 0)
    {
        eax = (uintptr_t)((struct o_102c369e_7 *)arg_0x4);
        goto L_102c36aa;
    }
    eax = (uintptr_t)((struct o_102c369e_7 *)arg_0x4);
    return eax;
L_102c36aa:;
    t1 = ((struct o_102c369e_7 *)eax)->f_244;
    l_8.f_0 = t1;
    t2 = ((struct o_102c369e_7 *)eax)->f_248;
    l_c.f_0 = t2;
    l_10.f_0 = 2u;
    t3 = png_create_struct_2(-20, 0x0u, (uintptr_t)self, 2u, t2, t1, reg_eax, (*out_ebp), reg_edi, in_edx, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    arg_0x4 = t3;
    a_4.f_0 = t3;
    if (t3 != 0)
    {
        ecx = t4;
        edx = t5;
        l_8.f_0 = 0x120u;
        l_c.f_0 = (uintptr_t)(&a_4);
        ((XI_AT(-16) png_info_init_3(ecx, (struct o_10004ed0_0 *)(&a_4), 0x120u, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebp = l_4.f_0;
    return arg_0x4;
}

#undef png_create_struct_2
#undef a_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_create_info_struct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) png_create_info_struct((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
