/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001e30 */
#define XI_TYPED
#include "main_forward_helper_inner_step_10001e30.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t main_forward_helper_inner_step(struct x_menu_conf1 *arg1, uint32_t in_df, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_10001e6a;
    }
    edi = (uintptr_t)arg1;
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
    t1 = (XI_AT(-16) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *((uintptr_t *)&g_103d3c84.a_0_4[1]) = t1;
    if (t1 != 0)
    {
        eax = t1;
        goto L_10001e5c;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_10001e5c:;
    ecx = (uintptr_t)arg1;
    edx = eax;
L_10001e60:;
    t2 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t2;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10001e60;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t2;
L_10001e6a:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_forward_helper_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) main_forward_helper_inner_step((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6))))
