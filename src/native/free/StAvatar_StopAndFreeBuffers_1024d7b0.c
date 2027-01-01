/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d7b0 */
#define XI_TYPED
#include "StAvatar_StopAndFreeBuffers_1024d7b0.h"
#include "StAvatar_CheckBuffersReady_10253180.h"
#include "StChannel_MarkIfLoaded_102511a0.h"
#include "StModelItem_CheckFileRefs_10252a60.h"
#include "XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent_101c4ac0.h"
#include "XiFileManager_cancelAll_101c4c20.h"

/* not converted yet: StAvatar_ResolveItemsAndStart */
#ifdef XI_JUDGE32
#include "StAvatar_ResolveItemsAndStart_1024d870.h"
#ifdef XI_STACK
#define StAvatar_ResolveItemsAndStart(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24) (StAvatar_ResolveItemsAndStart)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define StAvatar_ResolveItemsAndStart(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24) (StAvatar_ResolveItemsAndStart)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void StAvatar_ResolveItemsAndStart(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_ResolveItemsAndStart(sp, ...) (StAvatar_ResolveItemsAndStart)(__VA_ARGS__)
#endif
uintptr_t StAvatar_StopAndFreeBuffers(uint32_t pnx_entry, struct o_1024d7b0_1 *arg1, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1024d7b0_17 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1024d7bf;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d7cb;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d7d6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d7da;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d7e0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d7e6;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d7ed;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d7f8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d7fc;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d810;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d81c;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d828;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d836;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d83c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d845;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d851;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d85a;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d860;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024d869;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1024d86a;
        default:
            break;
    }
    if (arg1->f_4 == 1u)
    {
    E_1024d7bf:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            *out_ecx = g_10662dcc;
            t1 = XiFileManager_cancelAll((*out_eax), out_ecx, out_edx);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_1024d7cb:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = g_10662dcc;
        {
            *out_ecx = t3;
            t4 = XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent((*out_eax), out_ecx, out_edx);
        }
        t5 = ((void *)(*out_ecx));
        t6 = (*out_edx);
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
    E_1024d7d6:;
        if (((uint8_t)eax) != 0u)
        {
        E_1024d7da:;
            edi = g_103290f8;
        L_1024d7e0:;
        E_1024d7e0:;
            *out_eax = eax;
            t7 = (StAvatar_ResolveItemsAndStart(-16, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)arg1, in_cf, in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        E_1024d7e6:;
            *out_eax = eax;
            *out_edx = edx;
            t10 = XI_CALL_AT(-8, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)2u);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        E_1024d7ed:;
            *out_eax = eax;
            *out_edx = edx;
            t12 = g_10662dcc;
            {
                *out_ecx = t12;
                t13 = XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent((*out_eax), out_ecx, out_edx);
            }
            t14 = ((void *)(*out_ecx));
            t15 = (*out_edx);
            eax = t13;
            ecx = (uintptr_t)t14;
            edx = t15;
        E_1024d7f8:;
            if (((uint8_t)eax) != 0u)
            {
                goto L_1024d7e0;
            }
        }
    E_1024d7fc:;
        arg1->f_4 = 0u;
        *out_eax = (uintptr_t)(&arg1->p_240);
        *out_edx = edx;
        {
            l_c.f_0 = in_ebx;
            l_8 = in_edi;
            t16 = (XI_AT(-20) StAvatar_CheckBuffersReady((struct o_10253180_0 *)(&arg1->p_240), (*out_edx), &pnx_callee_eax, out_edx));
        }
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    E_1024d810:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&arg1->a_78[12]);
        {
            l_10.f_0 = (uintptr_t)(&arg1->p_240);
            l_c.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            t18 = (XI_AT(-24) StModelItem_CheckFileRefs(0u, (struct o_10252a60_1 *)(&arg1->a_78[12]), (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t19 = (*out_ecx);
        eax = t18;
        ecx = t19;
    E_1024d81c:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&arg1->p_cc);
        {
            l_14.f_0 = (uintptr_t)(&arg1->a_78[12]);
            l_10.f_0 = (uintptr_t)(&arg1->p_240);
            pnx_callee_eax = (*out_eax);
            t20 = (XI_AT(-28) StModelItem_CheckFileRefs(0u, (struct o_10252a60_1 *)(&arg1->p_cc), (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    E_1024d828:;
        ebx = 4u;
        edi = (uintptr_t)(&arg1->a_f0[0]);
    L_1024d836:;
    E_1024d836:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_ebx;
            l_8 = in_edi;
            pnx_callee_eax = (*out_eax);
            t23 = (XI_AT(-20) StChannel_MarkIfLoaded(0u, (uintptr_t)((struct o_1024d7b0_16 *)edi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_1024d83c:;
        if (ebx != 1u)
        {
            ebx = (uint32_t)ebx - 1u;
            edi = (uint32_t)edi + 0x1cu;
            goto L_1024d836;
        }
    E_1024d845:;
        esi = (uintptr_t)(&arg1->p_1d0);
        edi = 4u;
    L_1024d851:;
    E_1024d851:;
        *out_eax = (uint32_t)esi - 0x70u;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_8 = in_edi;
            l_4 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t26 = (XI_AT(-16) StChannel_MarkIfLoaded(0u, (uint32_t)esi - 0x70u, (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
        loc_c = (uint32_t)esi - 0x70u;
    E_1024d85a:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = loc_c;
            l_8 = in_edi;
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) StChannel_MarkIfLoaded(0u, (uintptr_t)((struct o_1024d7b0_16 *)esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        ecx = t29;
        edx = t30;
    E_1024d860:;
        if (edi != 1u)
        {
            esi = (uint32_t)esi + 0x1cu;
            edi = (uint32_t)edi - 1u;
            goto L_1024d851;
        }
    E_1024d869:;
    }
E_1024d86a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

#undef StAvatar_ResolveItemsAndStart
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_StopAndFreeBuffers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a18) StAvatar_StopAndFreeBuffers(((a0) == 0x1024d7bfu ? 1u : (a0) == 0x1024d7cbu ? 2u : (a0) == 0x1024d7d6u ? 3u : (a0) == 0x1024d7dau ? 4u : (a0) == 0x1024d7e0u ? 5u : (a0) == 0x1024d7e6u ? 6u : (a0) == 0x1024d7edu ? 7u : (a0) == 0x1024d7f8u ? 8u : (a0) == 0x1024d7fcu ? 9u : (a0) == 0x1024d810u ? 10u : (a0) == 0x1024d81cu ? 11u : (a0) == 0x1024d828u ? 12u : (a0) == 0x1024d836u ? 13u : (a0) == 0x1024d83cu ? 14u : (a0) == 0x1024d845u ? 15u : (a0) == 0x1024d851u ? 16u : (a0) == 0x1024d85au ? 17u : (a0) == 0x1024d860u ? 18u : (a0) == 0x1024d869u ? 19u : (a0) == 0x1024d86au ? 20u : 0u), (struct o_1024d7b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_1024d7b0_17 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
