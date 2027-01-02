/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5410 */
#define XI_TYPED
#include "CD3DXSzStack_GenerateStringBuffer_102f5410.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXBuffer_ctor_102f57c8.h"

uintptr_t CD3DXSzStack_GenerateStringBuffer(uint32_t pnx_entry, uintptr_t self, uintptr_t *arg1, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_v172 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f541a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102f542d;
        case 3:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            goto E_102f5434;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_102f543c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_102f5447;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_102f544e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_102f5455;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102f545a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102f5462;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102f5469;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_102f547b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102f5484;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f548b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102f5490;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_102f5494;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102f549c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102f54a8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102f54ad;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102f54b4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102f54d2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102f54dd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102f54e7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102f54e8;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_10328599;
    l_10.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102f541au;
E_102f541a:;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    *arg1 = 0u;
    t1 = ((struct o_102f5410_1 *)self)->a_0[0].f_10;
    if (t1 != 0u)
    {
    E_102f5434:;
        l_28.f_0 = in_edi;
        l_2c.f_0 = 0x10u;
        *out_eax = (uintptr_t)arg1;
        {
            l_28.f_0 = in_edi;
            l_24.f_0 = l_24.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t2 = (uint32_t)(XI_AT(-48) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    E_102f543c:;
        l_1c.f_0 = eax;
        l_8.f_0 = 0u;
        if (eax == 0)
        {
        E_102f5455:;
            l_18.f_0 = 0u;
            edi = 0u;
            loc_18 = 0u;
            loc_8 = 0u;
        }
        else
        {
        E_102f5447:;
            *out_eax = (uintptr_t)((struct o_102ecc67_v1577 *)eax);
            t4 = CD3DXBuffer_ctor((struct o_102f57c8_0 *)((struct o_102ecc67_v1577 *)eax));
            eax = t4;
        E_102f544e:;
            l_18.f_0 = eax;
            edi = eax;
            loc_18 = eax;
            loc_8 = l_8.f_0;
        }
    E_102f545a:;
        l_8.f_0 = 0xffffffffu;
        if (edi != 0)
        {
        E_102f5469:;
            t5 = (((struct o_102f5410_1 *)self)->a_0[0].f_10 + (uint32_t)((struct o_102f5410_1 *)self)->a_0[0].f_4) + 1u;
            l_2c.f_0 = t5;
            *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)edi));
            *out_edx = ((struct o_102f5410_1 *)self)->a_0[0].f_10;
            t6 = *((struct o_100013c0_v172 **)edi);
            t7 = ((struct o_102f5410_1 *)self)->a_0[0].f_10;
            t8 = XI_CALL_AT(-40, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)edi), (uintptr_t)0u, 1u, (uintptr_t)t5);
            t9 = (*out_ecx);
            t10 = (uint32_t)(*out_edx);
            eax = t8;
            ecx = t9;
            edx = t10;
        E_102f547b:;
            l_14.f_0 = eax;
            if (((int32_t)eax) >= 0)
            {
                eax = ((struct o_100013c0_t3 *)edi)->f_0;
            E_102f5490:;
                l_2c.f_0 = edi;
                *out_eax = (uintptr_t)((struct o_100057d0_v234 *)eax);
                t11 = XI_CALL_AT(-40, (uintptr_t)((struct o_100057d0_v234 *)eax)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
                eax = t11;
            E_102f5494:;
                t12 = (uint32_t)((struct o_102f5410_1 *)self)->a_0[0].f_4;
                l_14.f_0 = 0u;
                if (t12 == 0u)
                {
                    goto L_102f54dd;
                }
                loc_14 = 0u;
            L_102f549c:;
            E_102f549c:;
                if (((struct o_102f5410_1 *)self)->a_0[0].f_0[(int32_t)((uint32_t)loc_14)] != 0)
                {
                    edx = loc_14;
                    esi = ((struct o_102f5410_1 *)self)->a_0[0].f_0[(int32_t)((uint32_t)loc_14)];
                E_102f54a8:;
                    ecx = esi;
                    edi = (uint32_t)esi + 1u;
                L_102f54ad:;
                E_102f54ad:;
                    if (((struct o_10001240_v247 *)ecx)->f_0 != 0u)
                    {
                        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v247 *)ecx)->f_0;
                        ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
                        goto L_102f54ad;
                    }
                    ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
                E_102f54b4:;
                    l_1c.f_0 = (uint32_t)((uint32_t)ecx - (uint32_t)edi);
                    t13 = ecx;
                    t14 = edi;
                    edi = eax;
                    ecx = ((uint32_t)t13 - (uint32_t)t14) >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = ((uint32_t)t13 - (uint32_t)t14) & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    t15 = l_18.f_0;
                    *(uint8_t *)(eax + t13 - t14) = (uint8_t)0xau;
                    eax = (((uint32_t)eax + (uint32_t)t13) - (uint32_t)t14) + 1u;
                    edi = t15;
                    loc_14 = l_14.f_0;
                }
            E_102f54d2:;
                l_14.f_0 = (uint32_t)((uint32_t)loc_14 + 1u);
                if (((uint32_t)loc_14 + 1u) < (uint32_t)((struct o_102f5410_1 *)self)->a_0[0].f_4)
                {
                    loc_14 = (uint32_t)loc_14 + 1u;
                    goto L_102f549c;
                }
            L_102f54dd:;
            E_102f54dd:;
                t16 = *((uint8_t *)eax);
                *((uint8_t *)eax) = (uint8_t)0u;
                *arg1 = edi;
                eax = 0u;
            }
            else
            {
                loc_14 = eax;
                eax = ((struct o_100013c0_t3 *)edi)->f_0;
            E_102f5484:;
                l_2c.f_0 = 1u;
                XI_CALL_AT(-40, (uintptr_t)((struct o_10028cd0_v255 *)eax)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)1u);
            E_102f548b:;
                eax = l_14.f_0;
            }
        }
        else
        {
        E_102f5462:;
            eax = 0x8007000eu;
        }
    E_102f54e7:;
        edi = l_28.f_0;
    }
    else
    {
    E_102f542d:;
        eax = 0u;
        edi = in_edi;
    }
E_102f54e8:;
    t17 = l_10.f_0;
    t18 = l_20.f_0;
    t19 = l_24.f_0;
    in_fs_base->f_0 = t17;
    *out_ebx = t18;
    *out_esi = t19;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSzStack_GenerateStringBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CD3DXSzStack_GenerateStringBuffer(((a0) == 0x102f541au ? 1u : (a0) == 0x102f542du ? 2u : (a0) == 0x102f5434u ? 3u : (a0) == 0x102f543cu ? 4u : (a0) == 0x102f5447u ? 5u : (a0) == 0x102f544eu ? 6u : (a0) == 0x102f5455u ? 7u : (a0) == 0x102f545au ? 8u : (a0) == 0x102f5462u ? 9u : (a0) == 0x102f5469u ? 10u : (a0) == 0x102f547bu ? 11u : (a0) == 0x102f5484u ? 12u : (a0) == 0x102f548bu ? 13u : (a0) == 0x102f5490u ? 14u : (a0) == 0x102f5494u ? 15u : (a0) == 0x102f549cu ? 16u : (a0) == 0x102f54a8u ? 17u : (a0) == 0x102f54adu ? 18u : (a0) == 0x102f54b4u ? 19u : (a0) == 0x102f54d2u ? 20u : (a0) == 0x102f54ddu ? 21u : (a0) == 0x102f54e7u ? 22u : (a0) == 0x102f54e8u ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10005a40_v6732 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
