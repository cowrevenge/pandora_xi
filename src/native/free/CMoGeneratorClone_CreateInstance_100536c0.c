/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100536c0 */
#define XI_TYPED
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoGeneratorRes_Constructor_10047f80.h"
#include "SqsSePlay_10072290.h"
#include "YmAttachments_fn_1003b640_1003b640.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmGenerater_fn_10053450_10053450.h"
#include "YmGetMem_or_error_100286b0.h"
#include "YmResourceFile_SetDvdPos_10074140.h"
#include "YmResource_fn_10072030_10072030.h"

struct o_100536c0_v173 *CMoGeneratorClone_CreateInstance(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10004ed0_0 l_4;
    uintptr_t arg_at_4;
    arg_at_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100536e5;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10053707;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10053709;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100537ca;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100537d1;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100537db;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100537e0;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100537e5;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100537fc;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10053813;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10053819;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10053826;
        default:
            break;
    }
    l_4.f_0 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 1u;
    l_1c.f_0 = 0xfcu;
    *out_edx = in_edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-32) YmGetMem_or_error(0u, ((void *)(*out_ecx)), 0xfcu, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    E_10053707:;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
    E_100536e5:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t3 = (CMoGeneratorRes_Constructor((struct o_10047f80_0 *)((struct o_100536c0_v89 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t4 = (*out_edx);
        ((struct o_100536c0_v89 *)esi)->f_0 = (uintptr_t)c_1032b69c;
        ((struct o_100536c0_v89 *)esi)->f_30 = (uintptr_t)c_1032b680;
        ((struct o_100536c0_v89 *)esi)->f_f0 = 0u;
        ((struct o_100536c0_v89 *)esi)->f_f8 = 0;
        eax = t3;
        edx = t4;
    }
E_10053709:;
    l_18.f_0 = self;
    *out_edx = edx;
    YmGenerater_fn_10053450((uintptr_t)((struct o_100536c0_v102 *)esi), (struct o_10053450_1 *)self, out_edx);
    t5 = (*out_edx);
    ((struct o_100536c0_v102 *)esi)->f_78 = 0x3f800000u;
    ((struct o_100536c0_v102 *)esi)->f_7c = 0x3f800000u;
    ((struct o_100536c0_v102 *)esi)->f_80 = 0x3f800000u;
    ((struct o_100536c0_v102 *)esi)->f_84 = 0x3f800000u;
    ((struct o_100536c0_v102 *)esi)->f_88 = 0x3f800000u;
    ((struct o_100536c0_v102 *)esi)->f_8c = 0x3f800000u;
    *out_edx = t5;
    {
        pnx_callee_edi = (*out_edi);
        pnx_callee_esi = (*out_esi);
        (YmAttachments_fn_1003b640((uintptr_t)(&((struct o_100536c0_v102 *)esi)->a_2c[1]), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t6 = (*out_edx);
    t7 = ((struct o_100536c0_v102 *)esi)->f_24;
    ((struct o_100536c0_v102 *)esi)->f_1a_1 = (uint8_t)(((struct o_100536c0_v102 *)esi)->f_1a_1 | 5u);
    ((struct o_100536c0_v102 *)esi)->f_9c = 0u;
    ((struct o_100536c0_v102 *)esi)->f_24 = (uint32_t)((uint32_t)t7 | 0x4000000u);
    t8 = ((struct o_100536c0_1 *)self)->f_14;
    ((struct o_100536c0_v102 *)esi)->f_f4 = t8;
    l_18.f_0 = (uintptr_t)((struct o_100536c0_v102 *)esi);
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = t6;
    t9 = YmResourceFile_SetDvdPos((struct o_10074140_0 *)g_1047d128, &l_4, (struct o_100195c0_0 *)((struct o_100536c0_v102 *)esi), out_edx);
    t10 = (*out_edx);
    l_18.f_0 = arg1;
    t11 = (XI_AT(-28) CMoAttachments_SetCaster((uintptr_t)(&((struct o_100536c0_v102 *)esi)->a_2c[1]), (struct o_1003b7b0_1 *)arg1, (*out_edx), &pnx_callee_eax, out_edx));
    l_18.f_0 = arg2;
    *out_edx = arg2;
    (XI_AT(-28) CMoAttachments_SetTarget((uintptr_t)(&((struct o_100536c0_v102 *)esi)->a_2c[1]), (struct o_1003b830_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    t13 = ((struct o_100536c0_v102 *)esi)->f_d8;
    ((struct o_100536c0_v102 *)esi)->f_20 = 0x6e6f6c63u;
    ((struct o_100536c0_v102 *)esi)->f_9c = 0u;
    ((struct o_100536c0_v102 *)esi)->f_d8 = (uint32_t)((uint32_t)t13 & 0xfffff7ffu);
    t14 = ((struct o_100536c0_1 *)self)->f_14;
    ((struct o_100536c0_v102 *)esi)->f_28 = t14;
    ((struct o_100536c0_v102 *)esi)->f_18_2 = (uint16_t)(((struct o_100536c0_v102 *)esi)->f_18_2 & 0x8000u);
    t15 = (uint32_t)((struct o_100536c0_v102 *)esi)->f_24 & 0xf7ffffffu;
    ((struct o_100536c0_v102 *)esi)->f_24 = t15;
    *out_eax = t14;
    *out_edx = t12;
    t16 = (uint32_t)(XI_AT(-24) YmResource_fn_10072030((struct o_10072030_0 *)((struct o_100536c0_v102 *)esi), (*out_edx), (*out_esi), out_edx));
    t17 = (*out_edx);
    if (((uint8_t)arg_0xc) == 0u)
    {
        edx = t17;
    }
    else
    {
        eax = t16;
        edx = t17;
    E_100537ca:;
        *out_ebp = self;
        *out_edx = edx;
        ((XI_AT(-24) YmGenerater_create_elem_task(0u, (struct o_100531d0_1 *)((struct o_100536c0_v173 *)esi), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (struct o_100531d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t18 = (*out_edx);
        edx = t18;
    }
E_100537d1:;
    if (((struct o_100536c0_1 *)self)->f_e0 == 0u)
    {
        goto L_10053826;
    }
    edi = ((struct o_100536c0_1 *)self)->f_e0;
L_100537db:;
E_100537db:;
    if ((*((uint8_t *)edi)) == 4u)
    {
    E_100537e0:;
        if (((struct o_1000d400_0 *)edi)->f_4 == 0u)
        {
        E_100537e5:;
            t19 = ((struct o_100536c0_v195 *)edi)->f_8;
            l_18.f_0 = t19;
            l_1c.f_0 = 0x19u;
            l_20.f_0 = (uintptr_t)(&arg_at_4);
            *out_eax = t19;
            t20 = ((uintptr_t *)(XI_AT(-36) SqsSePlay((void *)self, (struct x_XiDateTime *)(&arg_at_4), 0x19u, t19, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx)));
            ((struct o_100536c0_v195 *)edi)->f_4 = *t20;
        }
    E_100537fc:;
        t21 = ((struct o_100536c0_1 *)self)->f_d8 & 0x1ffu;
        arg_0xc = t21;
        t22 = arg_0xc;
        ((struct o_1004e8d0_v13765 *)edi)->f_10 = (float)((float)((double)((int32_t)t22)));
        edx = t21;
    }
E_10053813:;
    if (((uint8_t)((struct o_10005a40_v6146 *)edi)->f_0) == 0u)
    {
        goto L_10053826;
    }
    eax = ((struct o_10005a40_v6146 *)edi)->f_0;
E_10053819:;
    if (((uint32_t)edi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u)) != 0u)
    {
        edi = (uint32_t)edi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
        goto L_100537db;
    }
L_10053826:;
E_10053826:;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = edx;
    return ((struct o_100536c0_v173 *)esi);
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
#define CMoGeneratorClone_CreateInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) CMoGeneratorClone_CreateInstance(((a0) == 0x100536e5u ? 1u : (a0) == 0x10053707u ? 2u : (a0) == 0x10053709u ? 3u : (a0) == 0x100537cau ? 4u : (a0) == 0x100537d1u ? 5u : (a0) == 0x100537dbu ? 6u : (a0) == 0x100537e0u ? 7u : (a0) == 0x100537e5u ? 8u : (a0) == 0x100537fcu ? 9u : (a0) == 0x10053813u ? 10u : (a0) == 0x10053819u ? 11u : (a0) == 0x10053826u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
