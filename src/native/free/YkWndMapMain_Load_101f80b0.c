/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f80b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_Load_101f80b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "YkWndMapMain_CheckMarker_101f8020.h"
#include "YkWndMapMain_ClearGroup_101f9010.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "YkWndMapMain_fn_101f7fe0_101f7fe0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void YkWndMapMain_Load(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_101f80b0_v318 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_101f80b0_v318 *l_24;
    struct x_YmMcb l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    struct o_101f80b0_v318 *t31;
    uint32_t t32;
    uintptr_t t33;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_28.f_0;
            *out_ebx = l_28.f_0;
            goto E_101f80c7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f80fe;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f813b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f8143;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f8163;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f8192;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f81b9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f81be;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f81c7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f81e3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f81f3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f81ff;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f820e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f8225;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f822f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f8235;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f823d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f8243;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101f8273;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f8278;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101f828f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_101f82a2;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_24 = (struct o_101f80b0_v318 *)self;
    if (g_104dfd98 == 0)
    {
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_28 = in_ebx;
        goto L_101f82a2;
    }
E_101f80c7:;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    t1 = arg_0x8;
    l_38.f_0 = t1;
    l_3c.f_0 = arg1;
    l_40.f_0 = (uintptr_t)(&g_1038501c);
    l_44.f_0 = (uintptr_t)(&l_20);
    *out_ebx = self;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = in_edx;
    {
        l_3c.f_0 = arg1;
        l_38.f_0 = t1;
        l_34.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t2 = ((uint32_t)fn_10312031(-72, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1038501c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1038501c)));
    }
    t3 = (uint32_t)(*out_edx);
    l_38.f_0 = 0u;
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_edx = t3;
    t4 = g_10662dcc;
    {
        *out_ecx = t4;
        t5 = (XI_AT(-64) XiFileManager_getUserFileSize((*out_eax), out_ecx, out_edx, (uintptr_t)(&l_20), 0u));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((int32_t)t5) >= 0)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t5;
        goto L_101f813b;
    }
    esi = t1;
E_101f80fe:;
    t8 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
    l_38.f_0 = t8;
    l_3c.f_0 = esi;
    l_40.f_0 = arg1;
    l_44.f_0 = (uintptr_t)(&g_10385008);
    l_48.f_0 = (uintptr_t)(&l_20);
    *out_ebx = self;
    *out_eax = t8;
    {
        l_40.f_0 = arg1;
        l_3c.f_0 = esi;
        l_38.f_0 = t8;
        pnx_callee_eax = (*out_eax);
        t9 = ((uint32_t)fn_10312031(-76, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10385008), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10385008)));
    }
    l_38.f_0 = 0u;
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_20);
    t10 = g_10662dcc;
    {
        *out_ecx = t10;
        t11 = (XI_AT(-64) XiFileManager_getUserFileSize((*out_eax), out_ecx, out_edx, (uintptr_t)(&l_20), 0u));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((int32_t)t11) < 0)
    {
        eax = t11;
        ecx = t12;
        ebp = t11;
        goto L_101f81c7;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    ebp = t11;
L_101f813b:;
E_101f813b:;
    if (ebp != 0x1c0u)
    {
    E_101f8163:;
        l_38.f_0 = ebp;
        *out_eax = eax;
        {
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t17 = (XI_AT(-60) Allocator_Generic(XI_ROOM(ebp), &pnx_callee_eax, out_ecx, out_edx));
        }
        l_38.f_0 = 0u;
        l_3c.f_0 = 0u;
        l_40.f_0 = ebp;
        l_44.f_0 = t17;
        l_48.f_0 = (uintptr_t)(&l_20);
        t18 = g_10662dcc;
        arg_0x8 = t17;
        *out_edx = (uintptr_t)(&l_20);
        {
            *out_ecx = t18;
            t19 = (XI_AT(-76) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&l_20), t17, ebp, out_ecx, out_edx, 0u, 0u));
        }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if (t19 != 0x1c8u)
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            esi = t17;
        E_101f81b9:;
            ebp = 0xffffff9cu;
        }
        else
        {
            edx = t21;
            ebp = t19;
            esi = t17;
        E_101f8192:;
            t22 = ((struct o_101f80b0_v242 *)esi)->f_0;
            ((struct o_101f80b0_1 *)self)->f_6cc = t22;
            t23 = ((struct o_101f80b0_v242 *)esi)->f_8;
            ((struct o_101f80b0_1 *)self)->f_6d0 = t23;
            esi = (uintptr_t)(&((struct o_101f80b0_v242 *)esi)->p_10);
            edi = self + 0x6d4u;
            ecx = 0x6eu;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            eax = t22;
            esi = arg_0x8;
        }
    E_101f81be:;
        l_38.f_0 = esi;
        *out_eax = eax;
        t24 = (uint32_t)(XI_AT(-60) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t25 = (uint32_t)(*out_ecx);
        eax = t24;
        ecx = t25;
    }
    else
    {
    E_101f8143:;
        l_38.f_0 = 0u;
        l_3c.f_0 = 0u;
        l_40.f_0 = ebp;
        l_44.f_0 = self + 0x6ccu;
        l_48.f_0 = (uintptr_t)(&l_20);
        *out_eax = self + 0x6ccu;
        t14 = g_10662dcc;
        {
            *out_ecx = t14;
            t15 = (XI_AT(-76) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&l_20), self + 0x6ccu, ebp, out_ecx, out_edx, 0u, 0u));
        }
        t16 = (*out_ecx);
        eax = t15;
        ecx = t16;
        ebp = t15;
    }
L_101f81c7:;
E_101f81c7:;
    l_38.f_0 = 0x1b8u;
    l_3c.f_0 = self + 0x6d4u;
    *out_edx = self + 0x6d4u;
    {
        pnx_callee_eax = eax;
        t26 = (YkWndMapMain_fn_101c8c50(self + 0x6d4u, 0x1b8u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_edx);
    if (((int32_t)ebp) < 0)
    {
        eax = t26;
        edx = t27;
        goto L_101f828f;
    }
    eax = t26;
    edx = t27;
E_101f81e3:;
    if (((struct o_101f80b0_1 *)self)->f_6cc != 0x58494d4bu)
    {
        goto L_101f828f;
    }
E_101f81f3:;
    if (((struct o_101f80b0_1 *)self)->f_6d0 != eax)
    {
        goto L_101f828f;
    }
E_101f81ff:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = YkWndMapMain_fn_101f7fe0((struct o_101f7fe0_0 *)self);
    t29 = (*out_edx);
    if (((uint8_t)t28) == 0u)
    {
        eax = t28;
        edx = t29;
        goto L_101f828f;
    }
    edx = t29;
E_101f820e:;
    eax = (uintptr_t)(&l_24->p_17a);
    ecx = (uintptr_t)(((unsigned char *)l_24 + XI_BY(0x6d6, 0x8c6)));
    ebx = 0u;
L_101f8225:;
E_101f8225:;
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 3u));
    esi = 0xau;
L_101f822f:;
E_101f822f:;
    if (((struct o_1005e880_0 *)ecx)->f_12 != 1u)
    {
    E_101f823d:;
        ((uint16_t *)eax)[-3] = (uint16_t)0u;
    }
    else
    {
    E_101f8235:;
        ((uint16_t *)eax)[-3] = (uint16_t)0x80u;
    }
E_101f8243:;
    *(uint8_t *)((unsigned char *)((struct o_101f80b0_v296 *)eax) - 4) = (uint8_t)((uint8_t)edx);
    t30 = ((uint16_t *)ecx)[-1];
    ((struct o_101f80b0_v296 *)eax)->f_0_2 = (uint16_t)((uint16_t)t30);
    *(uint16_t *)((unsigned char *)((struct o_101f80b0_v296 *)eax) + 2) = (uint16_t)(*((uint16_t *)ecx));
    *(uint16_t *)((unsigned char *)((struct o_101f80b0_v296 *)eax) + XI_BY(0x4, 0x8)) = (uint16_t)0x10u;
    *(uint16_t *)((unsigned char *)((struct o_101f80b0_v296 *)eax) + XI_BY(0x6, 0xa)) = (uint16_t)1u;
    *(uint32_t *)((unsigned char *)((struct o_101f80b0_v296 *)eax) + XI_BY(0x12, 0x16)) = (uint32_t)(uintptr_t)(((uint16_t *)ecx) + (1));
    *(uint16_t *)((unsigned char *)((struct o_101f80b0_v296 *)eax) + XI_BY(0xa, 0xe)) = (uint16_t)2u;
    if (esi != 1u)
    {
        eax = (uintptr_t)(&((struct o_101f80b0_v296 *)eax)->p_20);
        ebp = (uintptr_t)(((uint16_t *)ecx) + (1));
        ecx = (uintptr_t)(((uint16_t *)ecx) + (11));
        esi = (uint32_t)esi - 1u;
        goto L_101f822f;
    }
    eax = (uintptr_t)(&((struct o_101f80b0_v296 *)eax)->p_20);
    ebp = (uintptr_t)(((uint16_t *)ecx) + (1));
    ecx = (uintptr_t)(((uint16_t *)ecx) + (11));
E_101f8273:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 2)
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_101f8225;
    }
E_101f8278:;
    l_38.f_0 = 1u;
    t31 = l_24;
    YkWndMapMain_ClearGroup((struct o_101f9010_0 *)t31, 1u);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    return;
L_101f828f:;
E_101f828f:;
    *out_ebp = ebp;
    *out_eax = eax;
    YkWndMapMain_CheckMarker((struct o_101f8020_0 *)self, (*out_ebp), edx);
    t32 = 0u;
    t33 = (*out_edx);
    l_38.f_0 = 1u;
    YkWndMapMain_ClearGroup((struct o_101f9010_0 *)self, 1u);
    ebp = l_2c.f_0;
    esi = l_30.f_0;
    edi = l_34.f_0;
    loc_28 = l_28.f_0;
L_101f82a2:;
E_101f82a2:;
    *out_ebx = loc_28;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef fn_10312031
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_Load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) YkWndMapMain_Load(((a0) == 0x101f80c7u ? 1u : (a0) == 0x101f80feu ? 2u : (a0) == 0x101f813bu ? 3u : (a0) == 0x101f8143u ? 4u : (a0) == 0x101f8163u ? 5u : (a0) == 0x101f8192u ? 6u : (a0) == 0x101f81b9u ? 7u : (a0) == 0x101f81beu ? 8u : (a0) == 0x101f81c7u ? 9u : (a0) == 0x101f81e3u ? 10u : (a0) == 0x101f81f3u ? 11u : (a0) == 0x101f81ffu ? 12u : (a0) == 0x101f820eu ? 13u : (a0) == 0x101f8225u ? 14u : (a0) == 0x101f822fu ? 15u : (a0) == 0x101f8235u ? 16u : (a0) == 0x101f823du ? 17u : (a0) == 0x101f8243u ? 18u : (a0) == 0x101f8273u ? 19u : (a0) == 0x101f8278u ? 20u : (a0) == 0x101f828fu ? 21u : (a0) == 0x101f82a2u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
