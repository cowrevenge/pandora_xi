/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003abb0 */
#define XI_TYPED
#include "TexMgr_UploadPump_1003abb0.h"
#include "TexMgr_GetField8_1003aab0.h"
#include "TexObj_CreateAndUpload_10039a30.h"
#include "TexObj_Reupload_10039a60.h"

uint32_t TexMgr_UploadPump(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_n21876 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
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
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003abc2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003abc6;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003abcf;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003abd5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003abdd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003abf1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003abf8;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003abfe;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac00;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac05;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac0c;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac13;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac1a;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac1d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac23;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac2e;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003abb0_14 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003ac39;
        default:
            break;
    }
    if (((struct o_1003abb0_1 *)self)->f_c == 0)
    {
        eax = ((struct o_1003abb0_1 *)self)->f_c;
    E_1003abc6:;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (TexMgr_GetField8(self, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        esi = t1;
    }
    else
    {
        eax = ((struct o_1003abb0_1 *)self)->f_c;
    E_1003abc2:;
        edx = in_edx;
        esi = self + 0xcu;
    }
E_1003abcf:;
    if ((*((struct o_1003abb0_14 **)esi)) == 0)
    {
        goto L_1003ac39;
    }
    ecx = (uintptr_t)(*((struct o_1003abb0_14 **)esi));
    ebp = 0u;
L_1003abd5:;
E_1003abd5:;
    if (((struct o_1003abb0_v110 *)ecx)->f_3c != 1u)
    {
        eax = ((struct o_1003abb0_v110 *)ecx)->f_3c;
        goto L_1003ac00;
    }
    eax = ((struct o_1003abb0_v110 *)ecx)->f_3c;
E_1003abdd:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) TexObj_CreateAndUpload((struct o_10039a30_0 *)((struct o_1001d800_5 *)ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = *((uintptr_t *)esi);
    ((struct o_1003abb0_1 *)self)->f_c = t4;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = t4;
        edx = t3;
        goto L_1003ac2e;
    }
    eax = t4;
    edx = t3;
E_1003abf1:;
    if (((struct o_1003abb0_1 *)self)->f_10 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003abb0_1 *)self)->f_10;
        goto L_1003ac2e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003abb0_1 *)self)->f_10;
E_1003abf8:;
    if (((int32_t)(ebp + 1u)) > 20)
    {
        goto L_1003ac39;
    }
    ebp = ebp + 1u;
E_1003abfe:;
L_1003ac2e:;
E_1003ac2e:;
    if ((*((struct o_n21876 **)esi))->f_38 != 0)
    {
        ecx = (uintptr_t)(*((struct o_n21876 **)esi))->f_38;
        esi = (uintptr_t)(&(*((struct o_n21876 **)esi))->f_38);
        goto L_1003abd5;
    }
L_1003ac39:;
E_1003ac39:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1003ac00:;
E_1003ac00:;
    if (eax == 2u)
    {
    E_1003ac05:;
        if (((struct o_1003abb0_v143 *)ecx)->f_40 != 0)
        {
            goto L_1003ac13;
        }
    E_1003ac0c:;
        if (((struct o_1003abb0_v144 *)ecx)->f_44 == 0)
        {
            eax = ((struct o_1003abb0_v144 *)ecx)->f_44;
            goto L_1003ac23;
        }
    L_1003ac13:;
    E_1003ac13:;
        if (((struct o_1003abb0_v146 *)ecx)->f_40 != 0)
        {
            eax = (uintptr_t)((struct o_1003abb0_v146 *)ecx)->f_40;
        }
        else
        {
        E_1003ac1a:;
            eax = (uintptr_t)((struct o_1003abb0_v148 *)ecx)->f_44;
        }
    E_1003ac1d:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)eax);
        t5 = *((uintptr_t *)eax);
        t6 = XI_CALL_AT(-16, (uintptr_t)((struct o_1003abb0_v152 *)t5)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    L_1003ac23:;
    E_1003ac23:;
        *out_ebx = self;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            ((XI_AT(-20) TexObj_Reupload((struct o_10039a60_0 *)(*((uintptr_t *)esi)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t8 = (*out_edx);
        t9 = *((uintptr_t *)esi);
        ((struct o_1003abb0_1 *)self)->f_c = t9;
        eax = t9;
        edx = t8;
    }
    goto L_1003ac2e;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_UploadPump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) TexMgr_UploadPump(((a0) == 0x1003abc2u ? 1u : (a0) == 0x1003abc6u ? 2u : (a0) == 0x1003abcfu ? 3u : (a0) == 0x1003abd5u ? 4u : (a0) == 0x1003abddu ? 5u : (a0) == 0x1003abf1u ? 6u : (a0) == 0x1003abf8u ? 7u : (a0) == 0x1003abfeu ? 8u : (a0) == 0x1003ac00u ? 9u : (a0) == 0x1003ac05u ? 10u : (a0) == 0x1003ac0cu ? 11u : (a0) == 0x1003ac13u ? 12u : (a0) == 0x1003ac1au ? 13u : (a0) == 0x1003ac1du ? 14u : (a0) == 0x1003ac23u ? 15u : (a0) == 0x1003ac2eu ? 16u : (a0) == 0x1003ac39u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_n21876 **)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
