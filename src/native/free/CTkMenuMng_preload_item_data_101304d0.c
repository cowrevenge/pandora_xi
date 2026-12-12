/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101304d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_preload_item_data_101304d0.h"

void CTkMenuMng_preload_item_data(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)(self);
    ebp = 0x10u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    edi = in_edi;
    loc_4 = (uint32_t)(uintptr_t)(self);
L_101304dc: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (-8)) & 1u)
    {
        t1 = (loc_4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        *out_ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = t1;
        t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100eb490u)(t2, t1);
        t5 = in_ecx;
        t6 = in_edx;
        if (t4 == 0u)
        {
            ecx = t5;
            loc_4 = (loc_4 & 0xffffff00u) | t3;
        }
        else
        {
            eax = t4;
            edx = t6;
            loc_4 = (loc_4 & 0xffffff00u) | t3;
            t7 = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            t8 = (XI_GLOBAL(uint32_t, 0x10621808u));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015bc40u)((uint16_t)t7);
            t10 = in_ecx;
            if (t9 == 0u)
            {
                ecx = t10;
                edi = t7;
            }
            else
            {
                eax = t9;
                ecx = t10;
                edi = t7;
                t11 = xi_ld8(XI_PTR(unsigned char *, esi) + (-8));
                t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (70));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t12));
                xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)edi));
                xi_st8(XI_PTR(unsigned char *, esi) + (-8), (uint8_t)(t11 & 0xfeu));
                ecx = (ecx & 0xffffff00u) | t12;
            }
        }
    }
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = esi + 0xcu;
        goto L_101304dc;
    }
    return;
}
