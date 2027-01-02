/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c720 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Font_LoadHighResTexture_1011c720.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Font_ReleaseHighResTexture_1011c810.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexObj_CreateAndUpload_10039a30.h"
#include "Tex_LoadSurfaceFromDatFile_1011c670.h"
#include "font_high_shape_create_1011c5d0.h"

void Font_LoadHighResTexture(uint32_t pnx_entry, struct o_1011c720_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1011c720_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1002a3b0_v477 *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1011c720_v197 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c733;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c748;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c754;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c756;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c762;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c764;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c790;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1011c7a3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1011c7b1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1011c7c1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1011c7c3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1011c7c6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c7ce;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c7d5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c7f1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            goto E_1011c7fe;
        default:
            break;
    }
    if (g_10456aa0 == 0u)
    {
        eax = g_10456aa0;
        edx = in_edx;
        goto L_1011c7f1;
    }
    eax = g_10456aa0;
E_1011c733:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_931_1 != 0u)
    {
        eax = (uint32_t)eax - 1u;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_931_1;
        goto L_1011c7f1;
    }
    eax = (uint32_t)eax - 1u;
    ecx = g_1045666c;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_931_1;
E_1011c748:;
    if (((struct o_1011c720_v111 *)ecx)->f_934 < 0x800u)
    {
    E_1011c754:;
        eax = 0u;
    }
E_1011c756:;
    if (((struct o_1011c720_v112 *)ecx)->f_938 < 0x1000u)
    {
    E_1011c762:;
        eax = 0u;
    }
E_1011c764:;
    t1 = *(uintptr_t *)(r_10333000 + ((int32_t)((uint32_t)eax)) * XI_BY(12, 24));
    *out_ebx = ((struct o_10333004 *)&g_10333000.a_0[1])->a_0[(int32_t)((uint32_t)eax)].f_0;
    *out_eax = (uint32_t)eax * 0xcu;
    *out_edx = edx;
    t2 = ((struct o_10333004 *)&g_10333000.a_0[1])->a_0[(int32_t)((uint32_t)eax)].f_0;
    t3 = ((struct o_10333008 *)&g_10333000.a_0[2])->a_0[(int32_t)((uint32_t)eax)].f_0;
    t4 = (XI_AT(-24) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)g_10662dcc, t1, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        edx = t5;
        goto L_1011c7f1;
    }
    eax = t4;
    edx = t5;
    ebx = t2;
    ebp = t3;
    loc_4 = t1;
E_1011c790:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t6 = (XI_AT(-36) font_high_shape_create((uintptr_t *)(&self->f_7c), ebx, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (self->f_7c == 0)
    {
        edx = t8;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    E_1011c7a3:;
        *out_eax = eax;
        *out_edx = edx;
        t9 = (uint32_t)(XI_AT(-28) Mem_AllocDefault(0x7cu, (*out_edx), out_ecx, out_edx));
        t10 = (*out_edx);
        if (t9 == 0u)
        {
            edx = t10;
        E_1011c7c1:;
            eax = 0u;
        }
        else
        {
            eax = t9;
            edx = t10;
        E_1011c7b1:;
            t11 = self->f_7c;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_18.f_0 = 0u;
                pnx_callee_eax = (*out_eax);
                t12 = (XI_AT(-36) CYyIcon_CYyIcon_ctor(0u, (struct o_10026890_1 *)eax, 0xffffffffu, (struct o_10026890_3 *)t11, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (struct o_10026890_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    E_1011c7c3:;
        self->f_78 = (uintptr_t)((struct o_1011c720_v181 *)eax);
    }
E_1011c7c6:;
    if (self->f_78 == 0)
    {
        eax = self->f_78;
        goto L_1011c7f1;
    }
    eax = self->f_78;
E_1011c7ce:;
    if (((struct o_100030c0_v5 *)eax)->f_8 == 0u)
    {
        goto L_1011c7f1;
    }
    ecx = ((struct o_100030c0_v5 *)eax)->f_8;
E_1011c7d5:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) TexObj_CreateAndUpload((struct o_10039a30_0 *)((struct o_1001d800_5 *)ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t14 = ((struct o_1011c720_v199 *)self->f_78)->f_8;
    *out_ebx = ebx;
    *out_edx = loc_4;
    t15 = self->f_78;
    t16 = (XI_AT(-28) Tex_LoadSurfaceFromDatFile((struct o_1011c670_0 *)t14, loc_4, t15, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_edx);
    if (((uint8_t)t16) == 1u)
    {
        edx = t17;
        goto L_1011c7fe;
    }
    eax = t16;
    edx = t17;
L_1011c7f1:;
E_1011c7f1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    {
        pnx_callee_ebx = (*out_ebx);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(0) Font_ReleaseHighResTexture((struct o_1011c810_0 *)self, eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    return;
L_1011c7fe:;
E_1011c7fe:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_LoadHighResTexture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) Font_LoadHighResTexture(((a0) == 0x1011c733u ? 1u : (a0) == 0x1011c748u ? 2u : (a0) == 0x1011c754u ? 3u : (a0) == 0x1011c756u ? 4u : (a0) == 0x1011c762u ? 5u : (a0) == 0x1011c764u ? 6u : (a0) == 0x1011c790u ? 7u : (a0) == 0x1011c7a3u ? 8u : (a0) == 0x1011c7b1u ? 9u : (a0) == 0x1011c7c1u ? 10u : (a0) == 0x1011c7c3u ? 11u : (a0) == 0x1011c7c6u ? 12u : (a0) == 0x1011c7ceu ? 13u : (a0) == 0x1011c7d5u ? 14u : (a0) == 0x1011c7f1u ? 15u : (a0) == 0x1011c7feu ? 16u : 0u), (struct o_1011c720_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1011c720_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
