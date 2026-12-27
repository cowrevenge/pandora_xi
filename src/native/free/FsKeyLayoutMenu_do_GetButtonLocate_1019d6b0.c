/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d6b0 */
#define XI_TYPED
#include "FsKeyLayoutMenu_do_GetButtonLocate_1019d6b0.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
#endif
/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#ifdef XI_STACK
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_Draw(sp, ...) (YmMenuShape_Draw)(__VA_ARGS__)
#endif
void FsKeyLayoutMenu_do_GetButtonLocate(struct o_1019d6b0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uintptr_t l_30;
    uintptr_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_10 = in_ebx;
    l_14 = in_ebp;
    l_18 = in_edi;
    if (self->f_14 == 0)
    {
        eax = self->f_14;
        edx = in_edx;
    }
    else
    {
        eax = self->f_14;
        if (((int16_t)self->f_8->f_58) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)self->f_8;
            l_1c = in_esi;
            l_c = (uintptr_t)(&self->p_18);
            eax = (uintptr_t)(&self->p_18);
            edi = 0u;
            loc_c = (uintptr_t)(&self->p_18);
        L_1019d6dc:;
            if ((*((uint16_t *)loc_c)) == 0u)
            {
                eax = self->f_14;
                esi = (*((struct o_n8785 **)self->f_14))->a_0[21];
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)loc_c));
                esi = (*((struct o_n8785 **)self->f_14))->a_0[(int32_t)((uint32_t)eax)];
                eax = (uint16_t)((uint32_t)eax);
            }
            if (esi != 0)
            {
                l_20 = 1u;
                l_24 = 1u;
                l_28 = (uint32_t)((uint32_t)edi + 1u);
                l_2c = (uintptr_t)(&l_8);
                l_8 = (uint16_t)0u;
                l_6 = (uint16_t)0u;
                l_4 = (uint16_t)0u;
                l_2 = (uint16_t)0u;
                *out_ebx = (uintptr_t)self;
                *out_edi = edi;
                *out_edx = (uintptr_t)(&l_8);
                (CTkMenuCtrlData_GetButtonLocate(32, ecx, (uintptr_t)(&l_8), (uint32_t)edi + 1u, 1u, 1u, 0u, edi, edx, out_edx), 0u);
                t1 = (*out_edx);
                l_20 = 0u;
                l_24 = 0u;
                l_28 = 0x80808080u;
                t2 = (uint32_t)((int16_t)l_6);
                l_2c = t2;
                t3 = (uint32_t)((int16_t)l_8);
                l_30 = t3;
                *out_eax = t2;
                t4 = (YmMenuShape_Draw(28, 0x0u, esi, t3, t2, 0x80808080u, 0u, 0u, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                eax = t4;
            }
            l_c = (uintptr_t)(((uint16_t *)loc_c) + (1));
            if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)self->f_8->f_58))
            {
                ecx = (uintptr_t)self->f_8;
                edi = (uint32_t)edi + 1u;
                loc_c = (uintptr_t)(((uint16_t *)loc_c) + (1));
                goto L_1019d6dc;
            }
            edx = (uint32_t)((int16_t)self->f_8->f_58);
        }
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef YmMenuShape_Draw
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyLayoutMenu_do_GetButtonLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) FsKeyLayoutMenu_do_GetButtonLocate((struct o_1019d6b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
