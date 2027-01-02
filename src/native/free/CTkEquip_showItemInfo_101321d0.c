/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101321d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEquip_showItemInfo_101321d0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "equip_slot_index_from_id_10131680.h"

uintptr_t CTkEquip_showItemInfo(struct o_101321d0_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101321d0_v25 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->a_0[0].f_8 == 0)
    {
        eax = self->a_0[0].f_8;
        edx = in_edx;
        goto L_10132261;
    }
    eax = self->a_0[0].f_8;
    t1 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100c3160_0 *)eax)->f_4c;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = equip_slot_index_from_id(t1, out_edx);
    t3 = (*out_edx);
    if (((int16_t)t2) < 0)
    {
        eax = t2;
        edx = t3;
        ebx = 0u;
        ebp = 0u;
        edi = (uint32_t)((int16_t)t2);
    }
    else
    {
        eax = t2;
        edx = t3;
        edi = (uint32_t)((int16_t)t2);
        if ((*(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)edi))) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)edi)));
            ebx = 0u;
            ebp = 0u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)edi)));
            t4 = self->a_34[(int32_t)edi].f_0;
            *out_eax = eax;
            *out_edx = edx;
            t5 = ((struct o_101321d0_v25 *)CTkInspect_fn_100eb490(t4, eax, out_edx));
            t6 = (*out_edx);
            if (t5 == 0)
            {
                eax = (uintptr_t)t5;
                edx = t6;
                ebx = (uintptr_t)t5;
                ebp = 0u;
            }
            else
            {
                eax = (uintptr_t)t5;
                edx = t6;
                ebx = (uintptr_t)t5;
                ebp = ((struct o_101321d0_v25 *)ebx)->f_2;
            }
        }
    }
    if (((uint8_t)arg1) != 0u)
    {
        goto L_10132230;
    }
    if (((uint16_t)ebp) != self->a_0[0].f_18_2)
    {
        goto L_10132230;
    }
    if (self->a_34[(int32_t)edi].f_0 == *(uintptr_t *)((unsigned char *)self + XI_BY(0x14, 0x28)))
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x14, 0x28));
        edx = self->a_34[(int32_t)edi].f_0;
        goto L_10132261;
    }
    edx = self->a_34[(int32_t)edi].f_0;
L_10132230:;
    self->a_0[0].f_18_2 = (uint16_t)((uint16_t)ebp);
    t7 = self->a_34[(int32_t)edi].f_0;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x14, 0x28)) = t7;
    if (((struct o_10005a40_v6162 *)ebx) == 0)
    {
        eax = t7;
        ecx = g_10578204;
        goto L_10132258;
    }
    eax = t7;
    ecx = g_10578204;
    *out_edx = edx;
    t8 = CTkItemInfo_CTkItemInfo_show_for_item(ecx, (struct o_1013e2f0_1 *)((struct o_10005a40_v6162 *)ebx), 1u, eax, (*out_edx), &reg_ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10132258:;
    *out_edx = edx;
    t10 = CTkItemInfo_CTkItemInfo_show_for_item(ecx, 0, 0u, eax, (*out_edx), &reg_ecx, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10132261:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_showItemInfo(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkEquip_showItemInfo((struct o_101321d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
