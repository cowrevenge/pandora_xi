/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161010 */
#define XI_TYPED
#include "merit_do_RecvEquipList_10161010.h"
#include "merit_get_count_100e4be0.h"
#include "merit_get_record_100e4c00.h"

uint32_t merit_do_RecvEquipList(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    struct o_10161010_v12 *eax;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_10161010_v12 *t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = g_104dfd98;
    {
        pnx_callee_eax = reg_eax;
        t2 = (merit_get_count((struct o_100e4be0_0 *)t1, &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)((uint16_t)t2)) <= 0)
    {
        ebx = 0u;
    }
    else
    {
        edx = t3;
        edi = (uint16_t)t2;
        ebx = 0u;
        esi = 0u;
    L_10161035:;
        *out_edx = edx;
        t4 = ((struct o_10161010_v12 *)merit_get_record((struct o_100e4c00_0 *)g_104dfd98, esi));
        t5 = (*out_edx);
        if (t4 == 0)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            if (eax->f_0 >> 6u != arg1)
            {
                edx = eax->f_0 >> 6u;
            }
            else
            {
                edx = eax->f_0 >> 6u;
                ebx = ebx + eax->f_3;
            }
        }
        if (((int32_t)(esi + 1u)) < ((int32_t)edi))
        {
            esi = esi + 1u;
            goto L_10161035;
        }
    }
    return ebx;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define merit_do_RecvEquipList(a0, a1, a2, a3) merit_do_RecvEquipList((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
