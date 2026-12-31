/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c260 */
#define XI_TYPED
#include "FsGlobalConfigMenu_OnDrawPrimitive_1019c260.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#ifdef XI_STACK
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_Draw(sp, ...) (YmMenuShape_Draw)(__VA_ARGS__)
#endif
uintptr_t FsGlobalConfigMenu_OnDrawPrimitive(struct o_1019c260_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c = in_esi;
    l_10 = in_edi;
    if (self->f_1c != 0u)
    {
        eax = self->f_1c;
        goto L_1019c291;
    }
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 1u;
    l_20 = (uintptr_t)(&l_8);
    eax = (uintptr_t)(&l_8);
    loc_14 = 1u;
    loc_18 = 1u;
    loc_1c = 1u;
L_1019c29f:;
    *out_edi = 0u;
    ((XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, loc_14, (struct o_1003e450_2 *)(&l_8), loc_1c, loc_18, in_ebx, 0u, (*out_edx), out_edx)), 0u);
L_1019c2a7:;
    l_14 = 0u;
    l_18 = 0u;
    l_1c = 0x80808080u;
    l_20 = 4u;
    l_24 = 0x25u;
    *out_eax = 0x25u;
    t1 = YmMenuShape_Draw(-40, 0x0u, self->f_14, 0u, 0x25u, 4u, 0x80808080u, 0u, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    l_14 = 1u;
    l_18 = 1u;
    t2 = (uint32_t)((int16_t)self->f_22);
    l_1c = t2;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_edx = (uintptr_t)(&l_8);
    ((XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (struct o_1003e450_2 *)(&l_8), t2, 1u, in_ebx, 0u, (*out_edx), out_edx)), 0u);
    t3 = (*out_edx);
    l_14 = 0u;
    l_18 = 0u;
    l_1c = 0x80808080u;
    l_20 = 0u;
    l_24 = 0u;
    *out_edx = t3;
    t4 = YmMenuShape_Draw(-40, 0x0u, self->f_18, 0u, 0u, 0u, 0x80808080u, 0u, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_1019c291:;
    if (((uint32_t)eax) != 1u)
    {
        goto L_1019c2a7;
    }
    l_14 = (uint32_t)eax;
    l_18 = (uint32_t)eax;
    l_1c = 2u;
    l_20 = (uintptr_t)(&l_8);
    loc_14 = (uint32_t)eax;
    loc_18 = (uint32_t)eax;
    loc_1c = 2u;
    goto L_1019c29f;
}

#undef YmMenuShape_Draw
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGlobalConfigMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) FsGlobalConfigMenu_OnDrawPrimitive((struct o_1019c260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
