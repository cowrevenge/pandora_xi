/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb680 */
#define XI_TYPED
#include "FsWordCompletion_build_active_list_101bb680.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsMemory_Constructor_101bc9e0.h"
#include "FsWordCompletion_CountSupported_101bb430.h"
#include "TextInputFiles_Clear_101bcb30.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: FsWordCompletion_AddItem */
#ifdef XI_JUDGE32
#include "FsWordCompletion_AddItem_101bb5a0.h"
#ifdef XI_STACK
#define FsWordCompletion_AddItem(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(FsWordCompletion_AddItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define FsWordCompletion_AddItem(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(FsWordCompletion_AddItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t FsWordCompletion_AddItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWordCompletion_AddItem(sp, ...) (FsWordCompletion_AddItem)(__VA_ARGS__)
#endif
uint32_t FsWordCompletion_build_active_list(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_n18392 *)(uintptr_t)(xi_my + (-76)))
#else
    uintptr_t l_60;
    uintptr_t l_5c;
    uintptr_t l_58;
    uintptr_t l_54;
    uintptr_t l_50;
    struct o_n18392 l_4c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_101b5210_v12 *t12;
    uintptr_t t13;
    struct o_101b5210_v12 *t14;
    uintptr_t t15;
    struct o_10002f00_r *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10002f00_r *t5;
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
            self = machine_esi;
            in_edi = l_54;
            in_esi = l_50;
            *out_edi = l_54;
            *out_esi = l_50;
            goto E_101bb6b0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_54;
            in_esi = l_50;
            *out_edi = l_54;
            *out_esi = l_50;
            goto E_101bb6ba;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101bb6cd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101bb6d7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101bb6ed;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101bb6f4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101bb702;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101bb710;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101bb712;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101bb718;
        default:
            break;
    }
E_101bb680:;
    l_50 = in_esi;
    l_54 = in_edi;
    l_58 = 0x93u;
    l_5c = 0xbu;
    t1 = ((struct o_101bb680_1 *)self)->f_4_1;
    l_4c.f_0 = (uint8_t)0x13u;
    *((uint8_t *)&l_4c.p_1) = (uint8_t)((uint8_t)t1);
    *((uint8_t *)&l_4c.p_2) = (uint8_t)0u;
    *((uint8_t *)&l_4c.p_3) = (uint8_t)0u;
    *out_eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    *out_ecx = self;
    t2 = ((struct o_10002f00_r *)StringPageDestroyAll(-84, 0u, 0x93u, 0u, 0xbu, 0x93u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t3 = (*out_ecx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = (uintptr_t)(((struct x_menu_conf1 *)&l_4c.p_4));
L_101bb6b0:;
E_101bb6b0:;
    t4 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_101bb6b0;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
E_101bb6ba:;
    l_58 = 0x94u;
    l_5c = 0xbu;
    *out_eax = eax;
    *out_ecx = ecx;
    t5 = ((struct o_10002f00_r *)StringPageDestroyAll(-84, 0u, 0x94u, 0u, 0xbu, 0x94u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t6 = (*out_ecx);
    eax = (uintptr_t)t5;
    ecx = t6;
    edx = (uintptr_t)(((struct x_menu_conf1 *)&l_4c.p_24));
L_101bb6cd:;
E_101bb6cd:;
    t7 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_101bb6cd;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
E_101bb6d7:;
    l_58 = (uintptr_t)(&l_4c);
    t8 = ((XI_AT(-92) FsWordCompletion_CountSupported(0u, (void *)self, (struct o_101bb430_2 *)(&l_4c), (uintptr_t)(&l_4c), in_ebx, in_edi, edx, in_esi, in_ebx, (struct o_10154570_16 *)in_edi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t9 = (*out_edx);
    if (((struct o_101bb680_1 *)self)->f_210 == 0)
    {
        eax = t8;
        ecx = (uintptr_t)((struct o_101bb680_1 *)self)->f_210;
        edx = t9;
    E_101bb6f4:;
        l_58 = 0xcu;
        *out_eax = eax;
        t12 = ((struct o_101b5210_v12 *)(XI_AT(-92) Allocator_Generic(XI_ROOM(0xcu), out_eax, out_ecx, out_edx)));
        t13 = (*out_edx);
        if (t12 == 0)
        {
            edx = t13;
        E_101bb710:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t12;
            edx = t13;
        E_101bb702:;
            l_58 = 0x1200u;
            *out_eax = eax;
            *out_edx = edx;
            t14 = ((XI_AT(-92) FsMemory_Constructor((struct o_101bc9e0_0 *)eax, 0x1200u, 0u, (struct o_1013b280_v1667 **)in_ebx, (*out_edi), (void *)(*out_esi), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (struct o_101b5210_v12 *)0);
            t15 = (*out_edx);
            eax = (uintptr_t)t14;
            edx = t15;
        }
    E_101bb712:;
        ((struct o_101bb680_1 *)self)->f_210 = ((struct o_101b5210_v12 *)eax);
    }
    else
    {
        eax = t8;
        ecx = (uintptr_t)((struct o_101bb680_1 *)self)->f_210;
        edx = t9;
    E_101bb6ed:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (TextInputFiles_Clear((struct o_101bcb30_0 *)((struct o_101b5210_v12 *)ecx)), 0u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_101bb718:;
    l_58 = 0x13u;
    l_5c = self + 0x218u;
    l_60 = (uintptr_t)(&l_4c);
    ((uint32_t)FsWordCompletion_AddItem(-100, self, self + 0x218u, 0x13u, 0x13u, 0u, edx, 0u, (uintptr_t)(&l_4c), out_eax, &pnx_callee_ebx, out_edx));
    *out_esi = l_50;
    *out_edi = l_54;
    return ((uint32_t)((struct o_101bb680_1 *)self)->f_218 & 0xffffff00u) | (((int32_t)((struct o_101bb680_1 *)self)->f_218) >= 0);
    return (uint32_t)eax;
}

#undef StringPageDestroyAll
#undef FsWordCompletion_AddItem
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_build_active_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FsWordCompletion_build_active_list(((a0) == 0x101bb6b0u ? 1u : (a0) == 0x101bb6bau ? 2u : (a0) == 0x101bb6cdu ? 3u : (a0) == 0x101bb6d7u ? 4u : (a0) == 0x101bb6edu ? 5u : (a0) == 0x101bb6f4u ? 6u : (a0) == 0x101bb702u ? 7u : (a0) == 0x101bb710u ? 8u : (a0) == 0x101bb712u ? 9u : (a0) == 0x101bb718u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
