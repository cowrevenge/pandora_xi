/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb2b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWordCompletion_init_categories_101bb2b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsMemory_Constructor_101bc9e0.h"
#include "FsWordCategory_init_101ba5c0.h"
#include "FsWordCompletion_CountEntries_101bb130.h"
#include "FsWordCompletion_PackEntries_101bb1a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TextInputFiles_AppendPadded_101bca40.h"
#include "TextInputFiles_Clear_101bcb30.h"
#include "TextInputFiles_ReserveZeroed_101bcac0.h"

uintptr_t FsWordCompletion_init_categories(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_n23223 *)(uintptr_t)(xi_my + (-76)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_n23223 l_4c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_101bb2b0_10 *t11;
    uintptr_t t12;
    struct o_101bb2b0_10 *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct x_menu_conf1 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10028cd0_v255 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uint32_t t4;
    struct x_menu_conf1 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            *out_ebp = l_50.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101bb2e1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            *out_ebp = l_50.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101bb2eb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb2fe;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb308;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb31e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb325;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb333;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb341;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb343;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb349;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb355;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb37f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb383;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb39a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb3ad;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb3fc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101bb406;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101bb41d;
        default:
            break;
    }
    l_50.f_0 = in_ebp;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    l_5c.f_0 = 0x91u;
    l_60.f_0 = 0xbu;
    t1 = ((struct o_101bb2b0_1 *)self)->f_4_1;
    l_4c.f_0 = (uint8_t)7u;
    *((uint8_t *)&l_4c.p_1) = (uint8_t)((uint8_t)t1);
    *((uint8_t *)&l_4c.p_2) = (uint8_t)0u;
    *((uint8_t *)&l_4c.p_3) = (uint8_t)0u;
    *out_eax = (in_eax & 0xffffff00u) | t1;
    *out_ecx = self;
    t2 = ((struct x_menu_conf1 *)StringPageDestroyAll((void *)(*out_ecx), 0x91u, (*out_edx), 0xbu, 0x91u, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = (uintptr_t)(((struct x_menu_conf1 *)&l_4c.p_4));
L_101bb2e1:;
E_101bb2e1:;
    t4 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_101bb2e1;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
E_101bb2eb:;
    l_5c.f_0 = 0x92u;
    l_60.f_0 = 0xbu;
    *out_eax = eax;
    *out_ecx = ecx;
    t5 = ((struct x_menu_conf1 *)StringPageDestroyAll((void *)(*out_ecx), 0x92u, (*out_edx), 0xbu, 0x92u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_ecx);
    eax = (uintptr_t)t5;
    ecx = t6;
    edx = (uintptr_t)(((struct x_menu_conf1 *)&l_4c.p_24));
L_101bb2fe:;
E_101bb2fe:;
    t7 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_101bb2fe;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
E_101bb308:;
    l_5c.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = edx;
    t8 = (FsWordCompletion_CountEntries((struct o_101bb130_0 *)(&l_4c), 0u, reg_ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    if (((struct o_101bb2b0_1 *)self)->f_20c == 0)
    {
        eax = t8;
        ecx = (uintptr_t)((struct o_101bb2b0_1 *)self)->f_20c;
        edx = t9;
    E_101bb325:;
        l_5c.f_0 = 0xcu;
        *out_eax = eax;
        {
            l_58.f_0 = l_58.f_0;
            l_54.f_0 = l_54.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t11 = ((struct o_101bb2b0_10 *)(XI_AT(-96) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t12 = (*out_edx);
        if (t11 == 0)
        {
            edx = t12;
        E_101bb341:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t11;
            edx = t12;
        E_101bb333:;
            l_5c.f_0 = 0x4000u;
            *out_eax = (uintptr_t)((struct o_101bb2b0_10 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t13 = ((XI_AT(-96) FsMemory_Constructor((struct o_101bc9e0_0 *)((struct o_101bb2b0_10 *)eax), 0x4000u, 0u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_101bb2b0_10 *)pnx_callee_eax));
            }
            t14 = (*out_edx);
            eax = (uintptr_t)t13;
            edx = t14;
        }
    E_101bb343:;
        ((struct o_101bb2b0_1 *)self)->f_20c = ((struct o_101bb2b0_12 *)eax);
    }
    else
    {
        eax = t8;
        ecx = (uintptr_t)((struct o_101bb2b0_1 *)self)->f_20c;
        edx = t9;
    E_101bb31e:;
        *out_edx = edx;
        TextInputFiles_Clear((struct o_101bcb30_0 *)((struct o_101bb2b0_12 *)ecx), (*out_eax));
        t10 = (*out_edx);
        edx = t10;
    }
E_101bb349:;
    if (((int32_t)(*((uint32_t *)&l_4c.p_44))) <= 0)
    {
        goto L_101bb3fc;
    }
    eax = *((uint32_t *)&l_4c.p_44);
E_101bb355:;
    l_5c.f_0 = 0x4cu;
    l_60.f_0 = (uintptr_t)(&l_4c);
    *out_eax = eax;
    t15 = (uint32_t)TextInputFiles_AppendPadded((struct o_101bca40_0 *)((struct o_101bb2b0_1 *)self)->f_20c, (struct o_10001520_v178 *)(&l_4c), 0x4cu, 0u);
    t16 = *(uintptr_t *)((unsigned char *)&l_4c + 72);
    l_5c.f_0 = t16;
    *out_edx = t16;
    t17 = TextInputFiles_ReserveZeroed((struct o_101bca40_0 *)((struct o_101bb2b0_1 *)self)->f_20c, t16);
    t18 = (*out_edx);
    if (t15 == 0u)
    {
        goto L_101bb3fc;
    }
    edx = t18;
    ebp = t15;
    edi = t17;
E_101bb37f:;
    if (edi == 0)
    {
        goto L_101bb3fc;
    }
E_101bb383:;
    t19 = *(uintptr_t *)((unsigned char *)&l_4c + 72);
    l_5c.f_0 = t19;
    l_60.f_0 = edi;
    *out_edx = edx;
    {
        l_5c.f_0 = t19;
        FsWordCompletion_PackEntries((struct o_101bb1a0_0 *)self, 0u, reg_ebx, edi, out_ecx, out_edx);
    }
    t20 = (*out_edx);
    if (((int32_t)((struct o_101bb2b0_1 *)self)->f_214) >= 0)
    {
        edx = t20;
    }
    else
    {
        edx = t20;
    E_101bb39a:;
        t21 = ((struct o_101bb2b0_1 *)self)->f_224;
        ((struct o_101bb2b0_1 *)self)->f_214 = t21;
        ((struct o_101bb2b0_1 *)self)->f_224 = (uint32_t)((uint32_t)t21 + 1u);
    }
E_101bb3ad:;
    t22 = ((struct o_101bb2b0_1 *)self)->f_214;
    {
        pnx_callee_eax = (*out_eax);
        (FsWordCategory_init((struct o_101ba5c0_0 *)(((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)t22)) * XI_BY(496, 516))), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    l_5c.f_0 = 0u;
    t23 = ((struct o_101bb2b0_1 *)self)->f_214;
    t24 = *(uintptr_t *)((unsigned char *)&l_4c + 72);
    l_60.f_0 = t24;
    l_64.f_0 = edi;
    l_68.f_0 = ebp;
    *out_eax = (uintptr_t)(*(struct o_10028cd0_v255 **)((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)t23)) * XI_BY(496, 516)));
    t25 = *(struct o_10028cd0_v255 **)((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)t23)) * XI_BY(496, 516));
    t26 = XI_CALL_AT(-88, (uintptr_t)t25->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)t23)) * XI_BY(496, 516))), (uintptr_t)0u, 4u, (uintptr_t)ebp, (uintptr_t)edi, (uintptr_t)t24, (uintptr_t)0u);
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)t26 & 0xffffff00u) | 1u;
L_101bb3fc:;
E_101bb3fc:;
    if (((int32_t)((struct o_101bb2b0_1 *)self)->f_214) < 0)
    {
        eax = ((struct o_101bb2b0_1 *)self)->f_214;
    }
    else
    {
    E_101bb406:;
        t27 = ((struct o_101bb2b0_1 *)self)->f_224;
        ((struct o_101bb2b0_1 *)self)->f_214 = 0xffffffffu;
        ((struct o_101bb2b0_1 *)self)->f_224 = (uint32_t)((uint32_t)t27 - 1u);
        eax = (uint32_t)t27 - 1u;
    }
E_101bb41d:;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_init_categories(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) FsWordCompletion_init_categories(((a0) == 0x101bb2e1u ? 1u : (a0) == 0x101bb2ebu ? 2u : (a0) == 0x101bb2feu ? 3u : (a0) == 0x101bb308u ? 4u : (a0) == 0x101bb31eu ? 5u : (a0) == 0x101bb325u ? 6u : (a0) == 0x101bb333u ? 7u : (a0) == 0x101bb341u ? 8u : (a0) == 0x101bb343u ? 9u : (a0) == 0x101bb349u ? 10u : (a0) == 0x101bb355u ? 11u : (a0) == 0x101bb37fu ? 12u : (a0) == 0x101bb383u ? 13u : (a0) == 0x101bb39au ? 14u : (a0) == 0x101bb3adu ? 15u : (a0) == 0x101bb3fcu ? 16u : (a0) == 0x101bb406u ? 17u : (a0) == 0x101bb41du ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
