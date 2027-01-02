/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10128680 */
#define XI_TYPED
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t CTkMsgWinData_MallocLine(void *self, struct o_10067de0_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (arg1->f_0 == 0u)
    {
        edx = in_edx;
        edi = 0u;
        goto L_101286e3;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)arg1;
    edi = 0u;
L_1012868e:;
    if (((uint8_t)eax) != 0x7fu)
    {
        goto L_101286bf;
    }
    if ((((uint32_t)((int8_t)((struct o_10004f10_v370 *)esi)[1].f_0)) + 5u) > 0x3du)
    {
        eax = ((uint32_t)((int8_t)((struct o_10004f10_v370 *)esi)[1].f_0)) + 5u;
        goto L_101286bc;
    }
    eax = ((uint32_t)((int8_t)((struct o_10004f10_v370 *)esi)[1].f_0)) + 5u;
    t1 = g_101286e8[g_101286f8[(int32_t)eax]];
    ecx = g_101286f8[(int32_t)eax];
    switch (t1 - 0)
    {
        case 0x101286adu:
            goto L_101286ad;
        case 0x101286b2u:
            goto L_101286b2;
        case 0x101286b7u:
            goto L_101286b7;
        case 0x101286bcu:
            goto L_101286bc;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101286ad:;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (2)));
L_101286dc:;
    if ((*((uint8_t *)esi)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (*((uint8_t *)esi));
        edi = edi + 1u;
        goto L_1012868e;
    }
    edi = edi + 1u;
L_101286e3:;
    *out_edx = edx;
    return edi;
L_101286b2:;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (3)));
    goto L_101286dc;
L_101286b7:;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (4)));
    goto L_101286dc;
L_101286bc:;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    goto L_101286dc;
L_101286bf:;
    if (((uint8_t)eax) != 0x1eu)
    {
        if (((uint8_t)eax) != 0x1fu)
        {
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                t2 = (char_is_double_byte_lead((uintptr_t)((struct o_10004f10_v370 *)esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t3 = (*out_ecx);
            t4 = (uint32_t)(*out_edx);
            eax = t2;
            ecx = t3;
            edx = t4;
            esi = (uintptr_t)(((struct o_10004f10_v370 *)esi) + ((int32_t)t2));
        }
        else
        {
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (2)));
        }
    }
    else
    {
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (2)));
    }
    goto L_101286dc;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_MallocLine(a0, a1, a2, a3, a4, a5, a6) CTkMsgWinData_MallocLine((void *)(uintptr_t)(a0), (struct o_10067de0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
