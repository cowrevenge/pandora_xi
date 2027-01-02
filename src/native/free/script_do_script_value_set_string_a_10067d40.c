/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067d40 */
#define XI_TYPED
#include "script_do_script_value_set_string_a_10067d40.h"
#include "script_value_set_string_100679e0.h"

uintptr_t script_do_script_value_set_string_a(uintptr_t self, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_40c;
    struct o_100013c0_t3 l_408;
    struct o_100013c0_t3 l_404;
    struct x_menu_conf1 l_400;
#endif
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    l_404.f_0 = in_esi;
    l_408.f_0 = in_edi;
    eax = ((struct o_10067b70_0 *)self)->f_4;
    ecx = self;
    edx = (uint32_t)((uintptr_t)(&l_400) - ((struct o_10067b70_0 *)self)->f_4);
L_10067d53:;
    t1 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_10067d53;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    edi = (uintptr_t)(&l_400);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    l_40c.f_0 = (uintptr_t)(&l_400);
    t2 = g_1034f2b8.f_0_2;
    *((uint16_t *)((unsigned char *)((uint8_t *)edi) - 1)) = (uint16_t)((uint16_t)t2);
    (XI_AT(-1040) script_value_set_string((struct o_100679e0_0 *)self, (uintptr_t)(&l_400), in_df, reg_edi, edx, reg_esi, &reg_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return self;
}

#undef l_400
#undef l_404
#undef l_408
#undef l_40c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_value_set_string_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) script_do_script_value_set_string_a((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
