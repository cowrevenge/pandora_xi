/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102822c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Sqgx_do_D3DXLoadSurfaceFromSurface_102822c0.h"

uintptr_t Sqgx_do_D3DXLoadSurfaceFromSurface(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    struct o_1000ca00_v140 **t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_102822db;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_102822fd;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10282307;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    l_8.f_0 = 0u;
    t1 = *(struct o_1000ca00_v140 ***)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)((uint32_t)arg_0x4)) * XI_BY(40, 56));
    l_c.f_0 = (uintptr_t)t1;
    XI_CALL_AT(0, (uintptr_t)(*t1)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)(&arg_at_4));
E_102822db:;
    l_4.f_0 = 0u;
    l_8.f_0 = 0u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    t2 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_8fc;
    l_14.f_0 = t2;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    t3 = arg_0x4;
    l_20.f_0 = t3;
    *out_edx = t3;
    XI_CALL_AT(0, (uintptr_t)c_102d4535, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t4 = (*out_edx);
    edx = t4;
E_102822fd:;
    t5 = arg_0x4;
    l_4.f_0 = t5;
    *out_eax = t5;
    *out_edx = edx;
    t6 = XI_CALL_AT(0, (uintptr_t)(*((struct o_100030c0_v5 **)t5))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)t5)), (uintptr_t)0u, 1u, (uintptr_t)t5);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10282307:;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_do_D3DXLoadSurfaceFromSurface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) Sqgx_do_D3DXLoadSurfaceFromSurface(((a0) == 0x102822dbu ? 1u : (a0) == 0x102822fdu ? 2u : (a0) == 0x10282307u ? 3u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
