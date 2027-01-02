/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8c70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_SelectNext_100e8c70.h"
#include "cow_net_clock_total_ms_100dc060.h"
#include "gcGroupListReqSet_100e9550.h"

uintptr_t NetCellFont_SelectNext(uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    struct o_100e8c70_v41 *edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_9800 == 0u)
    {
        ecx = g_104dfd98;
        goto L_100e8ca9;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_9800;
    ecx = g_104dfd98;
    if (((uint32_t)eax) == 1u)
    {
        goto L_100e8ca2;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) == 4u)
    {
        loc_4 = 0u;
        goto L_100e8cb1;
    }
    edx = in_edx;
L_100e8c99:;
    *out_edx = edx;
    return 0u;
L_100e8ca2:;
    loc_4 = 0u;
    loc_8 = (l_8 & 0xffffff00u) | 1u;
L_100e8cb6:;
    if ((uint32_t)((struct o_100e8c70_v5 *)ecx)->f_97fc >= 0x14u)
    {
        edx = ((struct o_100e8c70_v5 *)ecx)->f_97fc;
        goto L_100e8c99;
    }
    edx = ((struct o_100e8c70_v5 *)ecx)->f_97fc;
    ebp = ((uint8_t)loc_8) * 0x19u;
    esi = (uint8_t)loc_8;
L_100e8cd1:;
    if ((*(uint32_t *)((unsigned char *)((struct o_100e8c70_v11 *)ecx) + XI_BY(0x9548, 0x9564) + ((int32_t)ebp) * 4 + ((int32_t)((uint32_t)edx)) * 4)) == 0u)
    {
        goto L_100e8d51;
    }
    if ((*(uintptr_t *)((unsigned char *)((struct o_100e8c70_v11 *)ecx) + 22508 + ((int32_t)esi) * XI_BY(2244, 2248) + (((struct o_100e9920_v47 *)&((struct o_100e8c70_v11 *)ecx)->a_9534[(int32_t)esi])->a_0[(int32_t)((uint32_t)edx)]) * XI_BY(112, 116))) == 0)
    {
        goto L_100e8d51;
    }
    eax = *(uintptr_t *)((unsigned char *)((struct o_100e8c70_v11 *)ecx) + 22508 + ((int32_t)esi) * XI_BY(2244, 2248) + (((struct o_100e9920_v47 *)&((struct o_100e8c70_v11 *)ecx)->a_9534[(int32_t)esi])->a_0[(int32_t)((uint32_t)edx)]) * XI_BY(112, 116));
    edi = (struct o_100e8c70_v41 *)(((unsigned char *)((struct o_100e8c70_v11 *)ecx) + 22488 + ((int32_t)esi) * XI_BY(2244, 2248) + (((struct o_100e9920_v47 *)&((struct o_100e8c70_v11 *)ecx)->a_9534[(int32_t)esi])->a_0[(int32_t)((uint32_t)edx)]) * XI_BY(112, 116)));
    edx = ((struct o_100e9920_v47 *)&((struct o_100e8c70_v11 *)ecx)->a_9534[(int32_t)esi])->a_0[(int32_t)((uint32_t)edx)] * 0x70u;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t1 = cow_net_clock_total_ms_100dc060(&reg_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    cow_net_clock_total_ms_100dc060(&reg_ecx, out_edx);
    if (loc_4 == 0u)
    {
        eax = loc_4;
        ecx = g_104dfd98;
        goto L_100e8d7c;
    }
    ecx = g_104dfd98;
    if (((((struct o_10014220_v6 *)ecx)->f_97f8_4 ^ edi->f_34) & 3u) == 0u)
    {
        eax = edi->f_34;
        goto L_100e8d7c;
    }
L_100e8d51:;
    t5 = ((struct o_100e8c70_v43 *)ecx)->f_97fc + 1u;
    ((struct o_100e8c70_v43 *)ecx)->f_97fc = t5;
    if ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_97fc < 0x14u)
    {
        ecx = g_104dfd98;
        edx = ((struct o_10014220_v6 *)g_104dfd98)->f_97fc;
        goto L_100e8cd1;
    }
    edx = ((struct o_10014220_v6 *)g_104dfd98)->f_97fc;
    *out_edx = edx;
    return 0u;
L_100e8ca9:;
    loc_4 = 1u;
L_100e8cb1:;
    loc_8 = l_8 & 0xffffff00u;
    goto L_100e8cb6;
L_100e8d7c:;
    t3 = (uint32_t)((struct o_100e8c70_v47 *)ecx)->f_97fc + 1u;
    ((struct o_100e8c70_v47 *)ecx)->f_97fc = t3;
    if (edi->f_2 != 0u)
    {
        edx = t3;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | edi->f_2;
        edx = t3;
        *out_edx = edx;
        gcGroupListReqSet(((void *)reg_ecx), 0u, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)edi;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_SelectNext(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) NetCellFont_SelectNext((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
