/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205b10 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10205b10_10205b10.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
#endif
uintptr_t YkWndPartySolo1_fn_10205b10(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    uint32_t l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (((int32_t)(((uint32_t)((int16_t)((struct o_10205b10_0 *)self)->f_8->f_58)) - 1u)) <= 0)
    {
        eax = ((uint32_t)((int16_t)((struct o_10205b10_0 *)self)->f_8->f_58)) - 1u;
        edx = in_edx;
        ebx = in_ebx;
    }
    else
    {
        eax = ((uint32_t)((int16_t)((struct o_10205b10_0 *)self)->f_8->f_58)) - 1u;
        ecx = (uintptr_t)((struct o_10205b10_0 *)self)->f_8;
        l_18.f_0 = in_ebx;
        esi = 0u;
    L_10205b3d:;
        l_1c.f_0 = 1u;
        l_20.f_0 = 1u;
        l_24 = (uint32_t)(esi + 1u);
        l_28.f_0 = (uintptr_t)(&l_8);
        *out_ebx = esi + 1u;
        *out_edi = self;
        CTkMenuCtrlData_GetButtonLocate(-44, ecx, 1u, (uintptr_t)(&l_8), esi + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx);
        if (((uint32_t)((struct o_10205b10_0 *)self)->f_2c & (1u << (((struct o_n18550 *)&((struct o_10385388 *)&g_10385387.a_0[0].a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)])->a_0[(int32_t)esi] & 0x1fu))) == 0u)
        {
            eax = ((struct o_10205b10_0 *)self)->f_2c;
            ebx = esi + 1u;
        }
        else
        {
            edx = 1u << (((struct o_n18550 *)&((struct o_10385388 *)&g_10385387.a_0[0].a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4)])->a_0[(int32_t)esi] & 0x1fu);
            ebx = esi + 1u;
            l_1c.f_0 = 0u;
            l_20.f_0 = 0u;
            l_24 = 0x80808080u;
            t1 = (uint32_t)((int16_t)l_6);
            l_28.f_0 = t1;
            t2 = (uint32_t)((int16_t)l_8);
            l_2c.f_0 = t2;
            *out_eax = t1;
            {
                pnx_callee_eax = (*out_eax);
                t3 = (XI_AT(-48) YmMenuShape_Draw(0u, ((struct o_10205b10_0 *)self)->f_34, 0u, t2, t1, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t3;
        }
        if (((int32_t)ebx) < ((int32_t)(((uint32_t)((int16_t)((struct o_10205b10_0 *)self)->f_8->f_58)) - 1u)))
        {
            ecx = (uintptr_t)((struct o_10205b10_0 *)self)->f_8;
            esi = ebx;
            goto L_10205b3d;
        }
        edx = ((uint32_t)((int16_t)((struct o_10205b10_0 *)self)->f_8->f_58)) - 1u;
        ebx = l_18.f_0;
    }
    *out_ebx = ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10205b10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndPartySolo1_fn_10205b10((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
