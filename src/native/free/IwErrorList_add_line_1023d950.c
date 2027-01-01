/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwErrorList_add_line_1023d950.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void IwErrorList_add_line(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_esi = (uint32_t)(uintptr_t)(self);
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, in_edx, (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) == 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        ecx = t1;
        edx = t2;
        operator_delete(eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) != 0u)
    {
        edi = in_edi;
    }
    else
    {
        t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x54u;
        *out_eax = t5;
        t6 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(t5, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t8;
            edi = (uint32_t)(int16_t)t6;
            ebp = 0u;
        }
        else
        {
            edx = t8;
            ebp = t7;
            edi = (uint32_t)(int16_t)t6;
            if ((int32_t)(edi - 1u) >= 0)
            {
                eax = edi - 1u;
                ebx = ebp;
                edi = eax + 1u;
L_1023d9ad: ;
                *out_eax = eax;
                *out_edx = edx;
                t9 = item_list_row_reset_colors(XI_CAST(unsigned char *, ebx), out_edx);
                t10 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t9;
                    edx = t10;
                    ebx = ebx + 0x54u;
                    edi = edi - 1u;
                    goto L_1023d9ad;
                }
                edx = t10;
                edi = edi - 1u;
            }
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(ebp));
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) > 0)
    {
        ebx = 0u;
        ebp = 0u;
        edi = (uint32_t)(uintptr_t)(self) + 0x60u;
L_1023d9ce: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0xccu)) == 0u)
        {
            eax = 0x80808080u;
        }
        else
        {
            eax = 0x80404040u;
        }
        YkWndListItem_Set(XI_CAST(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))), eax, 0u, 3u, edi, edx, out_edx);
        t11 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)))
        {
            edx = t11;
            ebx = ebx + 1u;
            ebp = ebp + 0x54u;
            edi = edi + 0xd4u;
            goto L_1023d9ce;
        }
        edx = t11;
        edi = edi + 0xd4u;
    }
    t12 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t13, t12, 1u, t12, (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x51u), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
