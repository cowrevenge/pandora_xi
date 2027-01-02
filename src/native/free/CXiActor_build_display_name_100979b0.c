/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100979b0 */
#define XI_TYPED
#include "CXiActor_build_display_name_100979b0.h"
#include "XiAtelBuff_fn_100977f0_100977f0.h"

struct x_menu_conf1 *CXiActor_build_display_name(struct o_100979b0_0 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    ((uint8_t *)((unsigned char *)&l_4.f_0 + 2))[0] = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_4.f_0 + 3)) = (uint8_t)0u;
    g_1047fab8[0] = (uint8_t)0u;
    t1 = (uint32_t)(XI_AT(-16) XiAtelBuff_fn_100977f0((struct o_100977f0_0 *)self, reg_edi, in_edx, reg_esi, &reg_edx));
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        if (((uint32_t)self->f_78 & 0xff000000u) == 0u)
        {
            if (!(((uint32_t)self->f_13c >> 7u) & 1u))
            {
                eax = (uint32_t)self->f_13c >> 7u;
            }
            else
            {
                eax = (uint32_t)self->f_13c >> 7u;
                ((uint8_t *)((unsigned char *)&l_4.f_0 + 2))[0] = (uint8_t)0xd2u;
            }
        }
        ecx = 0u;
        edx = 0u;
    L_100979ed:;
        if (((uint8_t *)((unsigned char *)&l_4.f_0 + 2))[(int32_t)ecx] == 0u)
        {
            eax = (eax & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_4.f_0 + 2))[(int32_t)ecx];
        }
        else
        {
            eax = (eax & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_4.f_0 + 2))[(int32_t)ecx];
            g_1047fab8[(int32_t)edx] = (uint8_t)((uint8_t)eax);
            edx = edx + 1u;
        }
        if ((ecx + 1u) < 2u)
        {
            ecx = ecx + 1u;
            goto L_100979ed;
        }
        g_1047fab8[(int32_t)edx] = (uint8_t)0u;
        g_1047fb37 = (uint8_t)0u;
    }
    return (struct x_menu_conf1 *)(g_1047fab8);
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_build_display_name(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) CXiActor_build_display_name((struct o_100979b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))))
