/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101321d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_showItemInfo_101321d0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "equip_slot_index_from_id_10131680.h"

void CTkEquip_showItemInfo(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        goto L_10132261;
    }
    eax = xi_ld32(self + (8));
    t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (76));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = equip_slot_index_from_id(t1, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((int16_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
        ebx = 0u;
        ebp = 0u;
        edi = (uint32_t)(int16_t)t2;
    }
    else
    {
        eax = t2;
        edx = t3;
        edi = (uint32_t)(int16_t)t2;
        if (xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x22u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x22u));
            ebx = 0u;
            ebp = 0u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x22u));
            t4 = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t5 = CTkInspect_fn_100eb490(t4, eax, (uint32_t *)(uintptr_t)(out_edx));
            t6 = (*out_edx);
            if (t5 == 0u)
            {
                eax = t5;
                edx = t6;
                ebx = t5;
                ebp = 0u;
            }
            else
            {
                eax = t5;
                edx = t6;
                ebx = t5;
                ebp = xi_ld8(XI_PTR(unsigned char *, ebx) + (2));
            }
        }
    }
    if ((uint8_t)arg1 != 0u) goto L_10132230;
    if ((uint16_t)ebp != xi_ld16(self + (24))) goto L_10132230;
    if (xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) == xi_ld32(self + (20)))
    {
        eax = xi_ld32(self + (20));
        edx = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
        goto L_10132261;
    }
    edx = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
L_10132230: ;
    xi_st16(self + (24), (uint16_t)((uint16_t)ebp));
    t7 = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(self + (20), (uint32_t)(t7));
    if (ebx == 0u)
    {
        eax = t7;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        goto L_10132258;
    }
    eax = t7;
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), ebx, 1u, eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_10132258: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10132261: ;
    *out_edx = edx;
    return;
}
