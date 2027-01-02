/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d6b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsKeyLayoutMenu_do_GetButtonLocate_1019d6b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"

uintptr_t FsKeyLayoutMenu_do_GetButtonLocate(uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uint32_t l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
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
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    if (((struct o_1019d6b0_0 *)self)->a_0[0].f_14_4 == 0)
    {
        eax = ((struct o_1019d6b0_0 *)self)->a_0[0].f_14_4;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019d6b0_0 *)self)->a_0[0].f_14_4;
        if (((int16_t)(*(struct o_101190f0_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)(*(struct o_101190f0_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            l_1c.f_0 = in_esi;
            l_c.f_0 = self + 0x18u;
            eax = self + 0x18u;
            edi = 0u;
            loc_c = self + 0x18u;
        L_1019d6dc:;
            if ((*((uint16_t *)loc_c)) == 0u)
            {
                eax = ((struct o_1019d6b0_0 *)self)->a_0[0].f_14_4;
                esi = *(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)(((struct o_1019d6b0_0 *)self)->a_0[0].f_14_4)) + 84);
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)loc_c));
                esi = *(uint32_t *)XI_NARROW((intptr_t)(int32_t)(((uint16_t)((uint32_t)eax)) * 4u) + (intptr_t)(int32_t)(*(uint32_t *)(((struct o_1019d6b0_0 *)self)->a_0[0].f_14_4)));
                eax = (uint16_t)((uint32_t)eax);
            }
            if (esi != 0)
            {
                l_20.f_0 = 1u;
                l_24.f_0 = 1u;
                l_28 = (uint32_t)((uint32_t)edi + 1u);
                l_2c.f_0 = (uintptr_t)(&l_8);
                l_8 = (uint16_t)0u;
                l_6 = (uint16_t)0u;
                l_4 = (uint16_t)0u;
                l_2 = (uint16_t)0u;
                *out_ebx = self;
                *out_edi = edi;
                *out_edx = (uintptr_t)(&l_8);
                (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ecx, 1u, (uintptr_t)(&l_8), (uint32_t)edi + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                t1 = (*out_edx);
                l_20.f_0 = 0u;
                l_24.f_0 = 0u;
                l_28 = 0x80808080u;
                t2 = (uint32_t)((int16_t)l_6);
                l_2c.f_0 = t2;
                t3 = (uint32_t)((int16_t)l_8);
                l_30.f_0 = t3;
                *out_eax = t2;
                {
                    pnx_callee_eax = (*out_eax);
                    t4 = (XI_AT(-52) YmMenuShape_Draw(0u, esi, 0u, t3, t2, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                eax = t4;
            }
            l_c.f_0 = (uintptr_t)(((uint16_t *)loc_c) + (1));
            if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)(*(struct o_101190f0_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58))
            {
                ecx = (uintptr_t)(*(struct o_101190f0_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
                edi = (uint32_t)edi + 1u;
                loc_c = (uintptr_t)(((uint16_t *)loc_c) + (1));
                goto L_1019d6dc;
            }
            edx = (uint32_t)((int16_t)(*(struct o_101190f0_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58);
        }
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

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
#define FsKeyLayoutMenu_do_GetButtonLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) FsKeyLayoutMenu_do_GetButtonLocate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
