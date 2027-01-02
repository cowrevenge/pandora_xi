/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003acd0 */
#define XI_TYPED
#include "ParseZoneMeshData_step_FindByName_1003acd0.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "TexMgr_GetField8_1003aab0.h"

uintptr_t ParseZoneMeshData_step_FindByName(uint32_t pnx_entry, struct o_10002760_0 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10002760_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1003acd0_14 **t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003ace3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003acf2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003acfc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003ad01;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003ad0c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003ad12;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003ad17;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003ad21;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003ad23;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_1003acd0_14 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003ad29;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uintptr_t)CYyTexMng_FindByName((void *)self, (uint8_t *)arg1, (*out_ebx), out_edx);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_1003ad23;
    }
    eax = t1;
    edx = t2;
E_1003ace3:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (TexMgr_GetField8((uintptr_t)self, &pnx_callee_eax), ((struct o_1003acd0_14 **)pnx_callee_eax));
    }
    if ((*t3) == 0)
    {
        goto L_1003ad21;
    }
    edx = (uintptr_t)(*t3);
    ebx = in_ebx;
    esi = (uintptr_t)t3;
L_1003acf2:;
E_1003acf2:;
    if ((((struct o_1003acd0_v64 *)edx)->f_2c >> 3u) & 1u)
    {
        goto L_1003ad17;
    }
    eax = ((struct o_1003acd0_v64 *)edx)->f_2c >> 3u;
E_1003acfc:;
    ecx = 8u;
L_1003ad01:;
E_1003ad01:;
    if ((*(uint8_t *)(ecx + edx + 12)) != (*(uint8_t *)(arg1 + ecx)))
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | (*(uint8_t *)(arg1 + ecx));
        goto L_1003ad12;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(ecx + edx + 12));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*(uint8_t *)(arg1 + ecx));
E_1003ad0c:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 16)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_1003ad01;
    }
    ecx = (uint32_t)ecx + 1u;
L_1003ad12:;
E_1003ad12:;
    if (ecx == 0x10u)
    {
        goto L_1003ad29;
    }
L_1003ad17:;
E_1003ad17:;
    if (((struct o_1003acd0_v83 *)edx)->f_38 != 0)
    {
        esi = (uintptr_t)(&((struct o_1003acd0_v83 *)edx)->f_38);
        edx = (uintptr_t)((struct o_1003acd0_v83 *)edx)->f_38;
        goto L_1003acf2;
    }
L_1003ad21:;
E_1003ad21:;
    eax = 0u;
L_1003ad23:;
E_1003ad23:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1003ad29:;
E_1003ad29:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return *((uintptr_t *)esi);
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ParseZoneMeshData_step_FindByName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) ParseZoneMeshData_step_FindByName(((a0) == 0x1003ace3u ? 1u : (a0) == 0x1003acf2u ? 2u : (a0) == 0x1003acfcu ? 3u : (a0) == 0x1003ad01u ? 4u : (a0) == 0x1003ad0cu ? 5u : (a0) == 0x1003ad12u ? 6u : (a0) == 0x1003ad17u ? 7u : (a0) == 0x1003ad21u ? 8u : (a0) == 0x1003ad23u ? 9u : (a0) == 0x1003ad29u ? 10u : 0u), (struct o_10002760_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10002760_0 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
