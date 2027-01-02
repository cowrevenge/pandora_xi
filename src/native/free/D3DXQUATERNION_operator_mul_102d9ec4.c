/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9ec4 */
#define XI_TYPED
#include "D3DXQUATERNION_operator_mul_102d9ec4.h"

uintptr_t D3DXQUATERNION_operator_mul(uint32_t pnx_entry, void *self, struct o_100013c0_t3 *arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10142310_v12 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10142310_v12 l_14;
#endif
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_14.p_10)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_14.p_10)->f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102d9ed9;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = arg2;
    l_24.f_0 = (uintptr_t)self;
    l_28.f_0 = (uintptr_t)(&l_14);
    *out_edx = in_edx;
    XI_CALL_AT(-28, (uintptr_t)c_102d8d5f, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_14), (uintptr_t)self, (uintptr_t)arg2);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_102d9ed9:;
    esi = (uintptr_t)(&l_14);
    edi = (uintptr_t)arg1;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10142310_v12 *)esi)->f_0;
    esi += in_df ? (uintptr_t)-4 : 4u;
    edi += in_df ? (uintptr_t)-4 : 4u;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10142310_v12 *)esi)->f_0;
    esi += in_df ? (uintptr_t)-4 : 4u;
    edi += in_df ? (uintptr_t)-4 : 4u;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10142310_v12 *)esi)->f_0;
    esi += in_df ? (uintptr_t)-4 : 4u;
    edi += in_df ? (uintptr_t)-4 : 4u;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10142310_v12 *)esi)->f_0;
    esi += in_df ? (uintptr_t)-4 : 4u;
    edi += in_df ? (uintptr_t)-4 : 4u;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = ((struct o_100013c0_t3 *)&l_14.p_10)->f_0;
    *out_edx = edx;
    return (uintptr_t)arg1;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXQUATERNION_operator_mul(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DXQUATERNION_operator_mul(((a0) == 0x102d9ed9u ? 1u : 0u), (void *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
