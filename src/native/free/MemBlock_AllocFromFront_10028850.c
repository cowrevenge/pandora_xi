/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028850 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MemBlock_AllocFromFront_10028850.h"
#include "MemBlock_GetSize_10028b90.h"

uintptr_t MemBlock_AllocFromFront(uint32_t pnx_entry, uint32_t arg1, struct o_10028850_2 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10028850_2 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_100192f0_2 *t10;
    uint32_t t2;
    uintptr_t t3;
    struct x_YkSoldier *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10028874;
        case 2:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10028879;
        case 3:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10028881;
        case 4:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10028888;
        case 5:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10028896;
        case 6:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002889d;
        case 7:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100288a3;
        case 8:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100288c7;
        case 9:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100288ed;
        case 10:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100288f9;
        case 11:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10028907;
        case 12:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002890e;
        case 13:
            eax = (uintptr_t)((struct o_100192f0_2 *)(*out_eax));
            ecx = (uintptr_t)((struct x_YkAlbum *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002891d;
        default:
            break;
    }
    t1 = g_104570dc;
    g_104570dc = 0u;
    if ((((arg1 + (uint32_t)t1) + 0xfu) & 0xfffffff0u) >= 0x20u)
    {
        edx = t1;
        edi = ((arg1 + (uint32_t)t1) + 0xfu) & 0xfffffff0u;
    }
    else
    {
        edx = t1;
    E_10028874:;
        edi = 0x20u;
    }
E_10028879:;
    esi = (uintptr_t)arg2;
L_10028881:;
E_10028881:;
    if (((struct o_1001b140_0 *)esi)->f_4 != 0)
    {
        goto L_10028896;
    }
    eax = ((struct o_1001b140_0 *)esi)->f_4;
E_10028888:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (MemBlock_GetSize((struct o_100030c0_v5 *)esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)t2) >= ((int32_t)((uint32_t)edi + 0x20u)))
    {
        goto L_100288a3;
    }
    edx = t3;
L_10028896:;
E_10028896:;
    if ((uintptr_t)((struct o_10028850_v83 *)esi)->f_10 != arg3)
    {
        esi = (uintptr_t)((struct o_10028850_v83 *)esi)->f_10;
        goto L_10028881;
    }
E_1002889d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_100288a3:;
E_100288a3:;
    t4 = ((struct o_10028850_v90 *)esi)->f_8;
    t5 = g_104570e0;
    t6 = ((struct o_10028850_v90 *)esi)->f_18;
    ((struct o_10028850_v90 *)esi)->f_1c = t5;
    ((struct o_10028850_v90 *)esi)->f_4 = 1u;
    ((struct o_10028850_v90 *)esi)->f_18 = (uint32_t)((uint32_t)t6 & 0xfffffffcu);
    if ((uintptr_t)t4 == (uintptr_t)(((unsigned char *)((struct o_10028850_v90 *)esi) + XI_BY(0x20, 0x40) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))
    {
        edx = t5;
        goto L_10028907;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_10028850_v90 *)esi) + XI_BY(0x20, 0x40) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
    ecx = (uintptr_t)t4;
E_100288c7:;
    ((struct o_10028850_v104 *)eax)->f_4 = 0u;
    t7 = ((struct o_10028850_v105 *)esi)->f_8;
    ((struct o_10028850_v104 *)eax)->f_8 = t7;
    ((struct o_10028850_v104 *)eax)->f_c = (uintptr_t)((struct o_10028850_v105 *)esi);
    ((struct o_10028850_v110 *)ecx)->f_c = (uintptr_t)((struct o_10028850_v104 *)eax);
    t8 = ((struct o_10028850_v105 *)esi)->f_10;
    ((struct o_10028850_v105 *)esi)->f_8 = (uintptr_t)((struct o_10028850_v104 *)eax);
    ((struct o_10028850_v104 *)eax)->f_10 = t8;
    ((struct o_10028850_v116 *)t8)->f_14 = (struct o_100192f0_2 *)((struct o_10028850_v104 *)eax);
    if (((struct o_10028850_v105 *)esi)->f_14 == 0)
    {
        edx = t7;
        goto L_100288f9;
    }
    ecx = (uintptr_t)((struct o_10028850_v105 *)esi)->f_14;
    edx = t7;
E_100288ed:;
    ((struct o_10028850_v123 *)eax)->f_14 = (uintptr_t)((struct o_10028850_v124 *)ecx);
    ((struct o_10028850_v124 *)ecx)->f_10 = (uintptr_t)((struct o_10028850_v123 *)eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
L_100288f9:;
E_100288f9:;
    ((struct o_10028850_v123 *)eax)->f_14 = (uintptr_t)((struct o_10028850_v124 *)esi);
    ((struct o_10028850_v124 *)esi)->f_10 = (uintptr_t)((struct o_10028850_v123 *)eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uintptr_t)((struct o_10028850_v124 *)esi);
L_10028907:;
E_10028907:;
    if (((struct o_10028850_v141 *)esi)->f_14 != 0)
    {
        eax = (uintptr_t)((struct o_10028850_v141 *)esi)->f_14;
    E_1002890e:;
        t9 = ((struct o_10028850_v143 *)esi)->f_10;
        ((struct o_10028850_v124 *)eax)->f_10 = t9;
        t10 = ((struct o_10028850_v143 *)esi)->f_14;
        ((struct o_10028850_v116 *)((struct o_10028850_v143 *)esi)->f_10)->f_14 = t10;
        edx = t9;
    }
E_1002891d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MemBlock_AllocFromFront(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) MemBlock_AllocFromFront(((a0) == 0x10028874u ? 1u : (a0) == 0x10028879u ? 2u : (a0) == 0x10028881u ? 3u : (a0) == 0x10028888u ? 4u : (a0) == 0x10028896u ? 5u : (a0) == 0x1002889du ? 6u : (a0) == 0x100288a3u ? 7u : (a0) == 0x100288c7u ? 8u : (a0) == 0x100288edu ? 9u : (a0) == 0x100288f9u ? 10u : (a0) == 0x10028907u ? 11u : (a0) == 0x1002890eu ? 12u : (a0) == 0x1002891du ? 13u : 0u), (a1), (struct o_10028850_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10028850_2 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
