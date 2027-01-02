/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e480 */
#define XI_TYPED
#include "CBaseRenderer_GetMediaPositionInterface_1025e480.h"
#include "Allocator_Generic_10311bfb.h"
#include "CRendererPosPassThru_ctor_10267ab0.h"

uintptr_t CBaseRenderer_GetMediaPositionInterface(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebp, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    struct o_1025e480_t32 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_1025e480_10 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    struct o_1025e480_v81 *t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    struct o_1025e480_t32 *t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    struct o_1025e480_v81 *t4;
    uint32_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_1025e480_10 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            self = machine_edi - 0xc4u;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1025e4bb;
        case 2:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1025e4d3;
        case 3:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e4f1;
        case 4:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e4fd;
        case 5:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e502;
        case 6:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e504;
        case 7:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e518;
        case 8:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e51a;
        case 9:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_edi - 0xc4u;
            goto E_1025e526;
        case 10:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e546;
        case 11:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e54c;
        case 12:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025e57a;
        case 13:
            eax = (uintptr_t)((struct o_1025e480_10 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_edi - 0xc4u;
            goto E_1025e58b;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_103275f3;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = self + 0xc4u;
    l_14 = (uint32_t)(self + 0xc4u);
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-36, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0_4 = 0u;
    if (((struct o_1025e480_1 *)self)->f_50 == 0)
    {
        eax = (uintptr_t)((struct o_1025e480_1 *)self)->f_50;
        ecx = t2;
        edx = t3;
        goto L_1025e4d3;
    }
    eax = (uintptr_t)((struct o_1025e480_1 *)self)->f_50;
E_1025e4bb:;
    l_28.f_0 = arg2;
    l_2c.f_0 = arg1;
    l_30.f_0 = (uintptr_t)(&((struct o_1025e480_v77 *)eax)->f_8);
    *out_eax = (uintptr_t)(&((struct o_1025e480_v77 *)eax)->f_8);
    *out_edx = arg1;
    t4 = ((struct o_1025e480_v77 *)eax)->f_8;
    t5 = XI_CALL_AT(-36, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)(&((struct o_1025e480_v77 *)eax)->f_8), (uintptr_t)arg1, (uintptr_t)arg2);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    ebp = in_ebp;
L_1025e58b:;
E_1025e58b:;
    l_28.f_0 = self + 0xc4u;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t36 = (uint32_t)(*out_edx);
    t37 = l_c.f_0;
    t38 = l_1c.f_0;
    t39 = l_20.f_0;
    t40 = l_24.f_0;
    in_fs_base->f_0 = t37;
    *out_ebx = t38;
    *out_esi = t39;
    *out_edi = t40;
    *out_ebp = ebp;
    *out_edx = t36;
    return eax;
L_1025e4d3:;
E_1025e4d3:;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = 0x50u;
    l_18 = 0u;
    *out_eax = eax;
    {
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t8 = ((struct o_1025e480_10 *)(XI_AT(-48) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    l_10.f_0 = (uintptr_t)t8;
    l_4.f_0_1 = (uint8_t)1u;
    if (t8 == 0)
    {
        ecx = t9;
        edx = t10;
    E_1025e518:;
        eax = 0u;
    }
    else
    {
        edx = t10;
        ebp = (uintptr_t)t8;
    E_1025e4f1:;
        l_2c.f_0 = 0u;
        *out_eax = (uintptr_t)((struct o_1025e480_1 *)self)->f_0;
        *out_edx = (uint32_t)edx;
        t11 = ((struct o_1025e480_1 *)self)->f_0;
        t12 = XI_CALL_AT(-40, (uintptr_t)t11->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
        t13 = (uint32_t)(*out_edx);
        if (t12 == 0)
        {
            edx = t13;
        E_1025e502:;
            ecx = 0u;
        }
        else
        {
            eax = t12;
            edx = t13;
        E_1025e4fd:;
            ecx = (uint32_t)eax + 0xcu;
        }
    E_1025e504:;
        l_2c.f_0 = (uint32_t)ecx;
        l_30.f_0 = (uintptr_t)(&l_18);
        t14 = ((struct o_1025e480_1 *)self)->f_4;
        l_34.f_0 = t14;
        l_38.f_0 = 0u;
        *out_eax = t14;
        *out_edx = (uint32_t)edx;
        t15 = ((struct o_1025e480_10 *)(XI_AT(-60) CRendererPosPassThru_ctor((struct o_10267ab0_0 *)((struct o_1025e480_10 *)ebp), (uint32_t)ecx, 0u, t14, (struct o_10001520_v178 *)(&l_18), out_edx)));
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        eax = (uintptr_t)t15;
        ecx = t16;
        edx = t17;
    }
E_1025e51a:;
    l_4.f_0_1 = (uint8_t)0u;
    ((struct o_1025e480_1 *)self)->f_50 = (struct o_n22536 *)((struct o_1025e480_10 *)eax);
    if (((struct o_1025e480_10 *)eax) != 0)
    {
        ebp = l_28.f_0;
        goto L_1025e546;
    }
    ebp = l_28.f_0;
E_1025e526:;
    l_28.f_0 = self + 0xc4u;
    *out_edx = edx;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t18 = (*out_edx);
    t19 = l_c.f_0;
    t20 = l_1c.f_0;
    t21 = l_20.f_0;
    t22 = l_24.f_0;
    in_fs_base->f_0 = t19;
    *out_ebx = t20;
    *out_esi = t21;
    *out_edi = t22;
    *out_ebp = ebp;
    *out_edx = t18;
    return 0x8007000eu;
L_1025e546:;
E_1025e546:;
    if (((int32_t)l_18) >= 0)
    {
        goto L_1025e57a;
    }
E_1025e54c:;
    l_28.f_0 = 1u;
    *out_eax = (uintptr_t)((struct o_1025e480_v77 *)eax);
    *out_edx = (uintptr_t)((struct o_1025e480_v77 *)eax)->f_8;
    t23 = ((struct o_1025e480_v77 *)eax)->f_8;
    t24 = XI_CALL_AT(-36, (uintptr_t)t23->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_1025e480_v77 *)eax)->f_8), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    l_28.f_0 = self + 0xc4u;
    ((struct o_1025e480_1 *)self)->f_50 = 0;
    *out_edx = t26;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t27 = (*out_edx);
    t28 = l_c.f_0;
    t29 = l_1c.f_0;
    t30 = l_20.f_0;
    t31 = l_24.f_0;
    in_fs_base->f_0 = t28;
    *out_ebx = t29;
    *out_esi = t30;
    *out_edi = t31;
    *out_ebp = ebp;
    *out_edx = t27;
    return 0x80004002u;
L_1025e57a:;
E_1025e57a:;
    l_28.f_0 = arg2;
    l_2c.f_0 = arg1;
    *out_eax = (uintptr_t)((struct o_1025e480_1 *)self)->f_0;
    *out_edx = arg1;
    t32 = ((struct o_1025e480_1 *)self)->f_0;
    t33 = XI_CALL_AT(-36, (uintptr_t)t32->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg2);
    t34 = (uint32_t)(*out_ecx);
    t35 = (uint32_t)(*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
    goto L_1025e58b;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetMediaPositionInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CBaseRenderer_GetMediaPositionInterface(((a0) == 0x1025e4bbu ? 1u : (a0) == 0x1025e4d3u ? 2u : (a0) == 0x1025e4f1u ? 3u : (a0) == 0x1025e4fdu ? 4u : (a0) == 0x1025e502u ? 5u : (a0) == 0x1025e504u ? 6u : (a0) == 0x1025e518u ? 7u : (a0) == 0x1025e51au ? 8u : (a0) == 0x1025e526u ? 9u : (a0) == 0x1025e546u ? 10u : (a0) == 0x1025e54cu ? 11u : (a0) == 0x1025e57au ? 12u : (a0) == 0x1025e58bu ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (struct o_10005a40_v6732 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
