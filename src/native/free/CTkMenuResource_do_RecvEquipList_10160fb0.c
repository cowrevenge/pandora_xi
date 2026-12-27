/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160fb0 */
#define XI_TYPED
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "merit_get_count_100e4be0.h"
#include "merit_get_record_100e4c00.h"

struct o_10003710_v50 *CTkMenuResource_do_RecvEquipList(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint16_t *t5;
    void *t6;
    uintptr_t t7;
    if (((int32_t)arg1) >= 3072)
    {
        goto L_10161004;
    }
    if (g_104dfd98 == 0)
    {
        goto L_10161004;
    }
    eax = g_104dfd98;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (merit_get_count((struct o_100e4be0_0 *)eax, &pnx_callee_eax, out_ecx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)((uint16_t)t1)) <= 0)
    {
        goto L_10161004;
    }
    ecx = t2;
    edx = t3;
    esi = 0u;
    edi = (uint16_t)t1;
L_10160fe1:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = g_104dfd98;
    t5 = ((uint16_t *)merit_get_record((struct o_100e4c00_0 *)t4, esi));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    if (t5 == 0)
    {
        ecx = (uintptr_t)t6;
        edx = t7;
        goto L_10160fff;
    }
    eax = (uintptr_t)t5;
    edx = t7;
    if ((*((uint16_t *)eax)) >> 1u == arg1)
    {
        goto L_10161006;
    }
    ecx = (*((uint16_t *)eax)) >> 1u;
L_10160fff:;
    if (((int32_t)(esi + 1u)) < ((int32_t)edi))
    {
        esi = esi + 1u;
        goto L_10160fe1;
    }
L_10161004:;
    eax = 0u;
L_10161006:;
    return (struct o_10003710_v50 *)eax;
    return ((struct o_10003710_v50 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_do_RecvEquipList(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkMenuResource_do_RecvEquipList((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
