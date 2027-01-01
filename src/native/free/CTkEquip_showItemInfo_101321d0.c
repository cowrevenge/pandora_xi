/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101321d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_showItemInfo_101321d0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "equip_slot_index_from_id_10131680.h"

uint32_t CTkEquip_showItemInfo(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        goto L_10132261;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = equip_slot_index_from_id(t1, out_edx);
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
        if (xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x22u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x22u));
            ebx = 0u;
            ebp = 0u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x22u));
            t4 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
            *out_eax = eax;
            *out_edx = edx;
            t5 = CTkInspect_fn_100eb490(t4, eax, out_edx);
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
                ebp = xi_ld8(XI_PTR(unsigned char *, ebx + 2u));
            }
        }
    }
    if ((uint8_t)arg1 != 0u) goto L_10132230;
    if ((uint16_t)ebp != xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))) goto L_10132230;
    if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u)) == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
        goto L_10132261;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
L_10132230: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint16_t)((uint16_t)ebp));
    t7 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t7));
    if (ebx == 0u)
    {
        eax = t7;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        goto L_10132258;
    }
    eax = t7;
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    *out_edx = edx;
    t8 = CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), ebx, 1u, eax, (*out_edx), (pnx_sp0_src - 0x1cu), &reg_ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10132258: ;
    *out_edx = edx;
    t10 = CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, (*out_edx), (pnx_sp0_src - 0x1cu), &reg_ecx, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10132261: ;
    *out_edx = edx;
    return eax;
}
