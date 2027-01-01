/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103213bc */
#define XI_TYPED
#include "CatchIt_103213bc.h"
#include "CallCatchBlock_10321437.h"

/* not converted yet: free_FrameUnwindToState_10321308 */
#ifdef XI_JUDGE32
#include "free_FrameUnwindToState_10321308_10321308.h"
#ifdef XI_STACK
#define free_FrameUnwindToState_10321308(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (free_FrameUnwindToState_10321308)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define free_FrameUnwindToState_10321308(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (free_FrameUnwindToState_10321308)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void free_FrameUnwindToState_10321308(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_FrameUnwindToState_10321308(sp, ...) (free_FrameUnwindToState_10321308)(__VA_ARGS__)
#endif
/* not converted yet: BuildCatchObject */
#ifdef XI_JUDGE32
#include "BuildCatchObject_1032157c.h"
#ifdef XI_STACK
#define BuildCatchObject(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, ...) (BuildCatchObject)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define BuildCatchObject(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, ...) (BuildCatchObject)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void BuildCatchObject(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define BuildCatchObject(sp, ...) (BuildCatchObject)(__VA_ARGS__)
#endif
void CatchIt(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, struct o_1005e040_6 *machine_ebp, struct x_KzFQuat *machine_ebx, struct x_menu_lnowin *machine_edi, struct o_10003710_t3 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, uintptr_t arg_0x1c, struct o_100013c0_t3 *arg_0x20, uintptr_t arg_0x28, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_1005e040_6 *t19;
    uintptr_t t2;
    struct x_KzFQuat *t20;
    struct x_menu_lnowin *t21;
    struct o_10003710_t3 *t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103213ce;
        case 2:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103213db;
        case 3:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103213de;
        case 4:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103213e7;
        case 5:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103213ea;
        case 6:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103213ed;
        case 7:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103213f2;
        case 8:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10321403;
        case 9:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10321424;
        case 10:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1032142b;
        case 11:
            eax = (uintptr_t)((struct o_10038520_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10321432;
        default:
            break;
    }
E_103213bc:;
    l_4.f_0 = in_ebp;
    t1 = arg_0x1c;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (t1 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = arg_0x18;
        edi = arg_0x8;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ebx = arg_0x18;
        edi = arg_0x8;
    E_103213ce:;
        t2 = arg_0x1c;
        l_14.f_0 = t2;
        l_18.f_0 = ebx;
        l_1c.f_0 = edi;
        t3 = arg_0x4;
        l_20.f_0 = t3;
        *out_eax = (uintptr_t)((struct o_10038520_2 *)in_eax);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t4 = (BuildCatchObject(-36, 0x0u, t3, edi, ebx, t2, esi, in_fs_base, ebp, ebx, edi, esi, t3, edi, ebx, t2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t3, edi, ebx, t2), (uint32_t)(*out_eax));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_103213db:;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
E_103213de:;
    t7 = arg_0x28;
    t8 = arg_0x4;
    l_14.f_0 = t8;
    if (t7 != 0)
    {
        loc_14 = t8;
    E_103213ea:;
        t9 = arg_0x28;
        l_18.f_0 = t9;
        loc_18 = t9;
    }
    else
    {
        loc_14 = t8;
    E_103213e7:;
        l_18.f_0 = edi;
        loc_18 = edi;
    }
E_103213ed:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = XI_CALL_AT(-16, (uintptr_t)c_103162e8, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)loc_18, (uintptr_t)loc_14);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_103213f2:;
    t13 = arg_0x20->f_0;
    l_14.f_0 = t13;
    t14 = arg_0x14;
    l_18.f_0 = t14;
    t15 = arg_0x10;
    l_1c.f_0 = t15;
    l_20.f_0 = edi;
    *out_ebx = ebx;
    *out_esi = (uintptr_t)arg_0x20;
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&l_4);
    t16 = (uintptr_t)arg_0x20;
    *out_eax = (free_FrameUnwindToState_10321308(-36, 0x0u, ecx, ebp, ebx, edi, edx, esi, 0u, ebp, ebx, edi, esi, edi, t14, t13, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    t19 = machine_ebp;
    t20 = machine_ebx;
    t21 = machine_edi;
    t22 = machine_esi;
    ecx = t17;
    edx = t18;
    ebx = (uintptr_t)t20;
    ebp = (uintptr_t)t19;
    esi = (uintptr_t)t22;
    edi = (uintptr_t)t21;
E_10321403:;
    l_24.f_0 = 0x100u;
    t23 = ((struct o_103213bc_v185 *)ebp)->f_28;
    l_28.f_0 = t23;
    t24 = ((struct o_1000be50_v51 *)esi)->f_4 + 1u;
    ((struct o_100030c0_v5 *)edi)->f_8 = t24;
    t25 = ((struct o_100057d0_v234 *)ebx)->f_c;
    l_2c.f_0 = t25;
    t26 = ((struct o_103213bc_v185 *)ebp)->f_18;
    l_30.f_0 = t26;
    t27 = ((struct o_103213bc_v185 *)ebp)->f_10;
    l_34.f_0 = t27;
    l_38.f_0 = (uintptr_t)((struct o_100030c0_v5 *)edi);
    t28 = ((struct o_103213bc_v185 *)ebp)->f_8;
    l_3c.f_0 = t28;
    *out_eax = t24;
    t29 = (uint32_t)(XI_AT(-64) CallCatchBlock((void *)ecx, t26, t25, l_28.f_0, l_24.f_0, t28, (uint32_t *)((struct o_100030c0_v5 *)edi), t27, (uintptr_t)((struct o_103213bc_v185 *)ebp), (uintptr_t)((struct o_100057d0_v234 *)ebx), (uintptr_t)((struct o_100030c0_v5 *)edi), edx, (uintptr_t)((struct o_1000be50_v51 *)esi), 0, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (uint32_t)(*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10321424:;
    if (eax == 0)
    {
        goto L_10321432;
    }
E_1032142b:;
    l_14.f_0 = edi;
    l_18.f_0 = eax;
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = XI_CALL_AT(-16, (uintptr_t)c_1031629f, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)edi);
    XI_TRAP(0x32142du, "no way on");
L_10321432:;
E_10321432:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_4.f_0;
    return;
}

#undef free_FrameUnwindToState_10321308
#undef BuildCatchObject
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
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CatchIt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a13) CatchIt(((a0) == 0x103213ceu ? 1u : (a0) == 0x103213dbu ? 2u : (a0) == 0x103213deu ? 3u : (a0) == 0x103213e7u ? 4u : (a0) == 0x103213eau ? 5u : (a0) == 0x103213edu ? 6u : (a0) == 0x103213f2u ? 7u : (a0) == 0x10321403u ? 8u : (a0) == 0x10321424u ? 9u : (a0) == 0x1032142bu ? 10u : (a0) == 0x10321432u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1005e040_6 *)(uintptr_t)(a9), (struct x_KzFQuat *)(uintptr_t)(a10), (struct x_menu_lnowin *)(uintptr_t)(a11), (struct o_10003710_t3 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (struct o_100013c0_t3 *)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
