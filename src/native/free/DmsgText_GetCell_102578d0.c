/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102578d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_GetCell_102578d0.h"
#include "DmsgText_GetDataOrDefault_102577e0.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "DmsgText_GetRowBase_10257890.h"

uintptr_t DmsgText_GetCell(uint32_t pnx_entry, struct o_10076ff0_v2238 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    struct o_1000d080_v0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_102578e0;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10076ff0_v2238 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_102578e5;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10076ff0_v2238 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_102578ec;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10257900;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10076ff0_v2238 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_10257906;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10257911;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10257917;
        default:
            break;
    }
    if ((uint32_t)arg1 < (uint32_t)(*(uintptr_t *)((unsigned char *)(self->f_4) + XI_BY(0x28, 0x50))))
    {
        eax = self->f_4;
        goto L_102578e5;
    }
E_102578e0:;
    *out_esi = in_esi;
    *out_edx = arg1;
    return 0u;
L_102578e5:;
E_102578e5:;
    t1 = ((struct o_10004760_2 *)eax)->f_8;
    if (((uint16_t)t1) != 0x10u)
    {
        goto L_10257906;
    }
E_102578ec:;
    t2 = ((uint32_t)eax & 0xffff0000u) | ((struct o_102578d0_v29 *)eax)->f_3e;
    t3 = self->f_c;
    *out_eax = arg2;
    *out_edx = arg1;
    t4 = DmsgText_GetDataOrDefault(t2, (struct o_102577e0_1 *)t3, arg1, arg2, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10257900:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10257906:;
E_10257906:;
    *out_eax = arg2;
    *out_edx = arg1;
    t6 = (uint32_t)DmsgText_GetRowBase((struct o_10257890_0 *)self, arg1, out_edx);
    t7 = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10257911:;
    *out_eax = (uintptr_t)((struct o_100186c0_v21 *)eax);
    *out_edx = edx;
    t9 = (uint32_t)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)((struct o_100186c0_v21 *)eax), arg2, (*out_eax), out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10257917:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetCell(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)DmsgText_GetCell(((a0) == 0x102578e0u ? 1u : (a0) == 0x102578e5u ? 2u : (a0) == 0x102578ecu ? 3u : (a0) == 0x10257900u ? 4u : (a0) == 0x10257906u ? 5u : (a0) == 0x10257911u ? 6u : (a0) == 0x10257917u ? 7u : 0u), (struct o_10076ff0_v2238 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
