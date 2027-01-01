/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072a70 */
#define XI_TYPED
#include "ResourceLoadTask_Step_10072a70.h"
#include "Allocator_Generic_10311bfb.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_101c4ad0.h"
#include "XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a_101c4bc0.h"
#include "XiFileManager_readFile_101c46d0.h"
#include "XiFileStat_ctor_101be260.h"
#include "YmResourceFile_fn_10074180_10074180.h"
#include "YmResourceFile_fn_10074280_10074280.h"

/* not converted yet: MeshResourceMng_ResolveTree */
#ifdef XI_JUDGE32
#include "MeshResourceMng_ResolveTree_10073430.h"
#ifdef XI_STACK
#define MeshResourceMng_ResolveTree(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) (MeshResourceMng_ResolveTree)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define MeshResourceMng_ResolveTree(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) (MeshResourceMng_ResolveTree)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void MeshResourceMng_ResolveTree(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define MeshResourceMng_ResolveTree(sp, ...) (MeshResourceMng_ResolveTree)(__VA_ARGS__)
#endif
uintptr_t ResourceLoadTask_Step(uint32_t pnx_entry, struct o_10072a70_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, struct o_10072a70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_100013c0_v172 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10029240_0 *t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    struct o_100013c0_v172 *t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_100013c0_v172 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10029240_0 *t8;
    struct o_10004ed0_0 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072a81;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072a88;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072a8b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072a96;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072a9c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072ab7;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072ac2;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072acd;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10072af7;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10072b01;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072b18;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10072b30;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072b36;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10072b4d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10072b58;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10072b62;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10072b72;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072b89;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072b94;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072b9b;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072ba9;
        case 22:
            eax = (*out_eax);
            self = ((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072bb6;
        case 23:
            eax = (*out_eax);
            self = ((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072bbd;
        case 24:
            eax = (*out_eax);
            self = ((struct o_10072a70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_10072bc7;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072bdb;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072be4;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072be6;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10072bed;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10072c01;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10072c0c;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10072c13;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10072c16;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10072c21;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10072a70_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10072c2a;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8 = in_esi;
    l_c.f_0 = in_edi;
    if (self->f_41 == 0)
    {
        eax = self->f_41;
        goto L_10072bb6;
    }
    eax = self->f_41;
E_10072a81:;
    if (eax == 1u)
    {
        goto L_10072b36;
    }
    eax = (uint32_t)eax - 1u;
E_10072a88:;
    if (eax == 1u)
    {
        goto L_10072a9c;
    }
E_10072a8b:;
    if (self->f_3d == 0u)
    {
        eax = self->f_3d;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c21;
    }
    eax = self->f_3d;
E_10072a96:;
    l_10.f_0 = eax;
    edx = in_edx;
    loc_4 = (uintptr_t)self;
    loc_8 = in_esi;
    loc_c = in_edi;
    loc_10 = eax;
L_10072c16:;
E_10072c16:;
    *out_eax = (uint32_t)eax;
    t40 = YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)g_1047d128, (uintptr_t *)loc_10, (*out_eax), (struct o_10074180_1 *)g_1047d128, out_edx, &pnx_callee_esi);
    eax = t40;
    loc_4 = l_4.f_0;
    loc_8 = l_8;
    loc_c = l_c.f_0;
L_10072c21:;
E_10072c21:;
    l_10.f_0 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t41 = self->f_0;
    t42 = XI_CALL_AT(-12, (uintptr_t)t41->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
    loc_4 = l_4.f_0;
    loc_8 = l_8;
    loc_c = l_c.f_0;
L_10072c2a:;
E_10072c2a:;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return eax;
L_10072a9c:;
E_10072a9c:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    t1 = self->f_34;
    l_18.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = g_10662dcc;
    {
        l_14.f_0 = 0u;
        l_10.f_0 = 0u;
        *out_ecx = t2;
        (XI_AT(-28) TextInputFiles_FileMngFindFileNumKind1((*out_eax), t1, out_ecx, out_edx));
        t3 = 0u;
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t5;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c2a;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_10072ab7:;
    if (self->f_3c != 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8;
        loc_c = l_c.f_0;
        goto L_10072c0c;
    }
E_10072ac2:;
    t6 = self->f_34;
    l_10.f_0 = t6;
    if (self->f_38 == 0)
    {
        eax = (uintptr_t)self->f_38;
        edx = t6;
        goto L_10072b18;
    }
    eax = (uintptr_t)self->f_38;
    edx = t6;
    loc_10 = t6;
E_10072acd:;
    YmResourceFile_fn_10074280(loc_10);
    t7 = self->f_3d;
    l_10.f_0 = t7;
    t8 = self->f_38;
    l_14.f_0 = (uintptr_t)t8;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = t7;
    t9 = (MeshResourceMng_ResolveTree(-28, 0x0u, (uintptr_t)g_1047d128, (uintptr_t)(&l_4), (uintptr_t)t8, t7, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&l_4), (uintptr_t)t8, t7), ((struct o_10004ed0_0 *)pnx_callee_eax));
    if (t9->f_0 == 0)
    {
        eax = t9->f_0;
        loc_4 = l_4.f_0;
        loc_8 = l_8;
        loc_c = l_c.f_0;
        goto L_10072c21;
    }
    eax = t9->f_0;
E_10072af7:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
        loc_4 = l_4.f_0;
        loc_8 = l_8;
        loc_c = l_c.f_0;
        goto L_10072c21;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_10072b01:;
    ((struct o_10072a70_v244 *)eax)->f_1a = (uint8_t)(((struct o_10072a70_v244 *)eax)->f_1a | 1u);
    t10 = self->f_34;
    ((struct o_10072a70_v244 *)eax)->f_34 = t10;
    l_10.f_0 = 1u;
    *out_eax = (uintptr_t)((struct o_10072a70_v244 *)eax);
    *out_edx = (uintptr_t)self->f_0;
    t11 = self->f_0;
    t12 = XI_CALL_AT(-12, (uintptr_t)t11->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t13 = (*out_edx);
    *out_esi = l_8;
    *out_edi = l_c.f_0;
    *out_edx = t13;
    return t12;
L_10072b18:;
E_10072b18:;
    l_14.f_0 = (uintptr_t)(&g_10354658);
    *out_edx = edx;
    ErrorReport_NoOpVarargsA();
    t14 = (*out_edx);
    if (self->f_3d == 0u)
    {
        eax = self->f_3d;
        loc_4 = l_4.f_0;
        loc_8 = l_8;
        loc_c = l_c.f_0;
        goto L_10072c21;
    }
    eax = self->f_3d;
    edx = t14;
E_10072b30:;
    l_10.f_0 = eax;
    loc_4 = l_4.f_0;
    loc_8 = l_8;
    loc_c = l_c.f_0;
    loc_10 = eax;
    goto L_10072c16;
L_10072b36:;
E_10072b36:;
    t15 = self->f_34;
    l_10.f_0 = t15;
    *out_eax = t15;
    *out_edx = in_edx;
    t16 = g_10662dcc;
    {
        l_10.f_0 = t15;
        *out_ecx = t16;
        (XI_AT(-20) XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step((*out_eax), out_ecx, out_edx));
        t17 = 0u;
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        edx = t19;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c2a;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_10072b4d:;
    if (self->f_3c != 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8;
        loc_c = l_c.f_0;
        goto L_10072c0c;
    }
E_10072b58:;
    if (((int32_t)self->f_45->f_4) <= 0)
    {
        goto L_10072b94;
    }
    eax = (uintptr_t)self->f_45;
    edi = self->f_45->f_4;
E_10072b62:;
    l_10.f_0 = edi;
    *out_eax = eax;
    {
        l_c.f_0 = l_c.f_0;
        l_8 = l_8;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t20 = ((struct o_10029240_0 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(edi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t21 = (uint32_t)(*out_edx);
    self->f_38 = t20;
    if (t20 == 0)
    {
        edx = t21;
        goto L_10072b94;
    }
    eax = (uintptr_t)t20;
    edx = t21;
E_10072b72:;
    l_10.f_0 = 0u;
    l_14.f_0 = edi;
    l_18.f_0 = eax;
    t22 = self->f_34;
    l_1c.f_0 = t22;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_14.f_0 = edi;
        l_10.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-32) XiFileManager_readFile((*out_eax), t22, eax, out_ecx, out_edx));
        t23 = 0u;
    }
    t24 = (*out_edx);
    if (((int32_t)t23) < 0)
    {
        edx = t24;
        goto L_10072b94;
    }
    edx = t24;
E_10072b89:;
    t25 = (uint32_t)self->f_41 + 1u;
    t26 = l_c.f_0;
    self->f_41 = t25;
    *out_esi = l_8;
    *out_edi = t26;
    *out_edx = edx;
    return t25;
L_10072b94:;
E_10072b94:;
    if (self->f_3d != 0u)
    {
        eax = self->f_3d;
    E_10072b9b:;
        l_10.f_0 = eax;
        *out_edx = eax;
        YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)g_1047d128, (uintptr_t *)eax, (*out_eax), (struct o_10074180_1 *)g_1047d128, out_edx, &pnx_callee_esi);
        t27 = (*out_edx);
        edx = t27;
    }
E_10072ba9:;
    l_10.f_0 = 1u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t28 = self->f_0;
    t29 = XI_CALL_AT(-12, (uintptr_t)t28->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t30 = (*out_edx);
    *out_esi = l_8;
    *out_edi = l_c.f_0;
    *out_edx = t30;
    return t29;
L_10072bb6:;
E_10072bb6:;
    if (self->f_3c != 0u)
    {
        edx = in_edx;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c0c;
    }
E_10072bbd:;
    if (((int32_t)g_1047d138) > 16)
    {
        eax = g_1047d138;
        edx = in_edx;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c2a;
    }
    eax = g_1047d138;
E_10072bc7:;
    l_10.f_0 = 0x20u;
    g_1047d138 = (uint32_t)(((uint32_t)eax) + 1u);
    *out_eax = ((uint32_t)eax) + 1u;
    {
        l_c.f_0 = in_edi;
        l_8 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t31 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t32 = (*out_edx);
    if (t31 == 0u)
    {
        edx = t32;
    E_10072be4:;
        eax = 0u;
    }
    else
    {
        eax = t31;
        edx = t32;
    E_10072bdb:;
        *out_eax = (uintptr_t)((struct o_10004eb0_0 *)eax);
        *out_edx = edx;
        t33 = XiFileStat_ctor((uintptr_t *)((struct o_10004eb0_0 *)eax), &pnx_callee_eax, out_ecx, out_edx);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
E_10072be6:;
    self->f_45 = (struct o_10028cd0_v170 *)((struct o_10003710_t3 *)eax);
    if (((struct o_10003710_t3 *)eax) == 0)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8;
        loc_c = l_c.f_0;
        goto L_10072c0c;
    }
E_10072bed:;
    l_10.f_0 = eax;
    t35 = self->f_34;
    l_14.f_0 = t35;
    *out_eax = t35;
    *out_edx = edx;
    {
        l_14.f_0 = t35;
        l_10.f_0 = eax;
        *out_ecx = g_10662dcc;
        (XI_AT(-24) XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a((*out_eax), out_ecx, out_edx));
        t36 = 0u;
    }
    t37 = (*out_edx);
    if (((int32_t)t36) < 0)
    {
        edx = t37;
        loc_4 = l_4.f_0;
        loc_8 = l_8;
        loc_c = l_c.f_0;
        goto L_10072c0c;
    }
    edx = t37;
E_10072c01:;
    t38 = (uint32_t)self->f_41 + 1u;
    t39 = l_c.f_0;
    self->f_41 = t38;
    *out_esi = l_8;
    *out_edi = t39;
    *out_edx = edx;
    return t38;
L_10072c0c:;
E_10072c0c:;
    if (self->f_3d == 0u)
    {
        eax = self->f_3d;
        goto L_10072c21;
    }
    eax = self->f_3d;
E_10072c13:;
    l_10.f_0 = eax;
    loc_10 = eax;
    goto L_10072c16;
    return 0u;
}

#undef MeshResourceMng_ResolveTree
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceLoadTask_Step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) ResourceLoadTask_Step(((a0) == 0x10072a81u ? 1u : (a0) == 0x10072a88u ? 2u : (a0) == 0x10072a8bu ? 3u : (a0) == 0x10072a96u ? 4u : (a0) == 0x10072a9cu ? 5u : (a0) == 0x10072ab7u ? 6u : (a0) == 0x10072ac2u ? 7u : (a0) == 0x10072acdu ? 8u : (a0) == 0x10072af7u ? 9u : (a0) == 0x10072b01u ? 10u : (a0) == 0x10072b18u ? 11u : (a0) == 0x10072b30u ? 12u : (a0) == 0x10072b36u ? 13u : (a0) == 0x10072b4du ? 14u : (a0) == 0x10072b58u ? 15u : (a0) == 0x10072b62u ? 16u : (a0) == 0x10072b72u ? 17u : (a0) == 0x10072b89u ? 18u : (a0) == 0x10072b94u ? 19u : (a0) == 0x10072b9bu ? 20u : (a0) == 0x10072ba9u ? 21u : (a0) == 0x10072bb6u ? 22u : (a0) == 0x10072bbdu ? 23u : (a0) == 0x10072bc7u ? 24u : (a0) == 0x10072bdbu ? 25u : (a0) == 0x10072be4u ? 26u : (a0) == 0x10072be6u ? 27u : (a0) == 0x10072bedu ? 28u : (a0) == 0x10072c01u ? 29u : (a0) == 0x10072c0cu ? 30u : (a0) == 0x10072c13u ? 31u : (a0) == 0x10072c16u ? 32u : (a0) == 0x10072c21u ? 33u : (a0) == 0x10072c2au ? 34u : 0u), (struct o_10072a70_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10072a70_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
