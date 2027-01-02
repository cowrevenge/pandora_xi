/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8570 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsCSKButtons_FsCSKButtons_OnCalc_101b8570.h"
#include "FsCSKButtons_do_font_find_gaiji_shape_for_char_10190280.h"
#include "font_find_gaiji_shape_for_char_10190830.h"

uint32_t FsCSKButtons_FsCSKButtons_OnCalc(uintptr_t self, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1440)))
#define l_59c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1436)))
#define l_598 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1432)))
#define l_594 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1428)))
#define l_590 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1424)))
#define l_58c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1420)))
#define l_588 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1416)))
#define l_584 (*(struct o_n22969 *)(uintptr_t)(xi_my + (-1412)))
#define l_57c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1404)))
#define l_41c (*(struct o_n22370 *)(uintptr_t)(xi_my + (-1052)))
#else
    struct o_10005a40_v6732 l_5a0;
    struct o_10005a40_v6732 l_59c;
    struct o_10005a40_v6732 l_598;
    struct o_100013c0_t3 l_594;
    struct o_10005a40_v6732 l_590;
    struct o_10005a40_v6146 l_58c;
    struct o_100013c0_t3 l_588;
    struct o_n22969 l_584;
    struct o_100013c0_t3 l_57c;
    struct o_n22370 l_41c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_588;
    struct o_100083d0_v160 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    l_588.f_0 = in_esi;
    l_58c.f_0 = 0x168u;
    l_590.f_0 = (uintptr_t)(&l_41c);
    *out_eax = (uintptr_t)(*((struct o_101b8570_0 *)self)->f_8);
    *out_edx = (uintptr_t)(&l_41c);
    t1 = *((struct o_101b8570_0 *)self)->f_8;
    t2 = XI_CALL_AT(-1416, (uintptr_t)t1->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b8570_0 *)self)->f_8, (uintptr_t)0u, 2u, (uintptr_t)(&l_41c), (uintptr_t)0x168u);
    t3 = (*out_edx);
    if (l_41c.f_0_1 != 0x7fu)
    {
        eax = t2;
        goto L_101b85a2;
    }
    eax = t2;
    edx = t3;
    if ((*((uint8_t *)((unsigned char *)&l_41c.f_0_4 + 1))) == 0xfeu)
    {
        loc_588 = in_esi;
        goto L_101b85f6;
    }
L_101b85a2:;
    l_58c.f_0 = self + 0x14u;
    t4 = ((struct o_101b8570_0 *)self)->f_20;
    l_590.f_0 = t4;
    l_594.f_0 = 0x168u;
    l_598.f_0 = (uintptr_t)(&l_584);
    l_59c.f_0 = eax;
    l_5a0.f_0 = (uintptr_t)(&l_41c);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_41c);
    {
        pnx_callee_eax = (*out_eax);
        t5 = (uint32_t)(XI_AT(-1444) FsCSKButtons_do_font_find_gaiji_shape_for_char(0u, 0x168u, t4, self + 0x14u, (struct o_10190280_4 *)(&l_41c), eax, (struct o_10190280_6 *)(&l_584), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (((int32_t)t5) <= 0)
    {
        edx = t6;
        loc_588 = in_esi;
        goto L_101b85f6;
    }
    eax = t5;
    ecx = 0u;
    edx = t6;
L_101b85cb:;
    if ((*(uint8_t *)((unsigned char *)&l_584 + (((uint32_t)ecx)) * XI_BY(1, 5))) != 0x7fu)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_584 + (((uint32_t)ecx)) * XI_BY(1, 5)));
        goto L_101b85f1;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_584 + (((uint32_t)ecx)) * XI_BY(1, 5)));
    if (((uint8_t *)((unsigned char *)&l_584.f_0 + 1))[((uint32_t)ecx)] == 0x67u)
    {
        goto L_101b8600;
    }
    if (0u)
    {
        goto L_101b85f1;
    }
    if (((uint8_t *)((unsigned char *)&l_584.f_0 + 1))[((uint32_t)ecx)] == 0xffu)
    {
        goto L_101b8600;
    }
    if (0u)
    {
        goto L_101b85f1;
    }
    if (((uint8_t *)((unsigned char *)&l_584.f_0 + 1))[((uint32_t)ecx)] == 0xfeu)
    {
        goto L_101b8600;
    }
L_101b85f1:;
    if (((int32_t)(ecx + 1u)) < ((int32_t)((uint32_t)eax)))
    {
        ecx = ecx + 1u;
        goto L_101b85cb;
    }
    loc_588 = l_588.f_0;
L_101b85f6:;
    *out_esi = loc_588;
    *out_edx = edx;
    return 0u;
L_101b8600:;
    *(uint8_t *)((unsigned char *)&l_584 + (((uint32_t)ecx)) * XI_BY(1, 5)) = (uint8_t)0u;
    l_58c.f_0 = (uintptr_t)(&l_584);
    *out_edx = edx;
    {
        l_588.f_0 = l_588.f_0;
        l_584.f_0 = l_584.f_0;
        *(uintptr_t *)((unsigned char *)&l_584 + XI_BY(0x4, 0x8)) = *(uintptr_t *)((unsigned char *)&l_584 + XI_BY(0x4, 0x8));
        l_57c.f_0 = l_57c.f_0;
        t7 = (uint32_t)(XI_AT(-1424) font_find_gaiji_shape_for_char(ecx, (struct o_10190830_1 *)(&l_584), (uintptr_t)(&l_584), (*out_edx), &reg_ecx, out_edx));
    }
    t8 = (*out_edx);
    *out_esi = l_588.f_0;
    *out_edx = t8;
    return t7;
}

#undef l_41c
#undef l_57c
#undef l_584
#undef l_588
#undef l_58c
#undef l_590
#undef l_594
#undef l_598
#undef l_59c
#undef l_5a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_FsCSKButtons_OnCalc(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsCSKButtons_FsCSKButtons_OnCalc((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
