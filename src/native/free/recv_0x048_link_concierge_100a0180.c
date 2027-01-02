/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0180 */
#define XI_TYPED
#include "recv_0x048_link_concierge_100a0180.h"
#include "linkshell_message_table_clear_10093b50.h"

uint32_t recv_0x048_link_concierge(void *self, uintptr_t arg3, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    eax = (uint32_t)arg3 + 0x10u;
    ecx = (uintptr_t)self;
    edx = 0u;
    ebx = (uint32_t)arg3 + 8u;
    ebp = (uint32_t)arg3 + 0x70u;
    loc_4 = (uint32_t)arg3 + 0x10u;
L_100a0198:;
    if ((*(uint8_t *)(arg3 + edx + 4)) != 0xfeu)
    {
        eax = (eax & 0xffffff00u) | (*(uint8_t *)(arg3 + edx + 4));
        if (((int8_t)eax) >= 0)
        {
            if (((int8_t)eax) < 16)
            {
                g_10488b08.a_0[(int32_t)((uint32_t)((int8_t)eax))].f_0 = (uint16_t)(*((uint16_t *)ebx));
                esi = (uintptr_t)((struct o_10001520_v178 *)loc_4);
                edi = (uintptr_t)(&((struct o_10488b0c *)&g_10488b08.a_0[0].p_4)->a_0[(int32_t)((uint32_t)((int8_t)eax))]);
                ecx = 6u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ((struct o_10488b24 *)&g_10488b08.a_0[0].p_1c)->a_0[(int32_t)((uint32_t)((int8_t)eax))].f_0 = *((uint32_t *)ebp);
                eax = ((uint32_t)((int8_t)eax)) << 5u;
            }
        }
    }
    else
    {
        eax = (eax & 0xffffff00u) | (*(uint8_t *)(arg3 + edx + 4));
        *out_eax = eax;
        *out_edx = edx;
        t1 = linkshell_message_table_clear();
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (((int32_t)((uint32_t)edx + 1u)) < 4)
    {
        ecx = (uintptr_t)(&((struct o_10001520_v178 *)loc_4)->a_4[5]);
        edx = (uint32_t)edx + 1u;
        ebx = (uintptr_t)(((uint16_t *)ebx) + (1));
        ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
        loc_4 = (uintptr_t)(&((struct o_10001520_v178 *)loc_4)->a_4[5]);
        goto L_100a0198;
    }
    edx = (uint32_t)edx + 1u;
    loc_4 = (uintptr_t)(&((struct o_10001520_v178 *)loc_4)->a_4[5]);
    *out_edx = (uint32_t)edx;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x048_link_concierge(a0, a1, a2, a3, a4, a5) recv_0x048_link_concierge((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
