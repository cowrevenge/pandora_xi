/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_SetCurPos_101f7080.h"

void YkWndList_SetCurPos(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg1 <= (int16_t)xi_ld16(self + (34)))
        {
            eax = (in_eax & 0xffff0000u) | xi_ld16(self + (34));
            xi_st16(self + (30), (uint16_t)((uint16_t)arg1));
        }
        else
        {
            eax = (in_eax & 0xffff0000u) | xi_ld16(self + (34));
            xi_st16(self + (30), (uint16_t)((uint16_t)eax));
        }
        *out_edi = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x101f66b0u)();
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        if ((int32_t)arg2 <= 0) goto L_101f70c8;
        if ((int32_t)arg2 > (int16_t)xi_ld16(self + (24)))
        {
            edx = (uint32_t)(int16_t)xi_ld16(self + (24));
            goto L_101f70c4;
        }
        edx = (uint32_t)(int16_t)xi_ld16(self + (24));
        eax = arg2;
        loc_10 = arg2;
L_101f70dd: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(loc_10, 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        ecx = t4;
        edx = t5;
L_101f70e2: ;
        t6 = xi_ld32(self + (8));
        xi_st16(XI_PTRP(unsigned char *, self) + (36), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t6) + (76))));
        eax = t6;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101f6720u)(0u);
    *out_edi = in_edi;
    return;
L_101f70c4: ;
    if ((int32_t)arg2 > 0) goto L_101f70e2;
L_101f70c8: ;
    if ((int32_t)arg1 <= (int16_t)xi_ld16(self + (34)))
    {
        eax = (arg2 & 0xffff0000u) | xi_ld16(self + (34));
        edx = (uint32_t)(int16_t)xi_ld16(self + (34));
        loc_10 = 1u;
    }
    else
    {
        eax = (arg2 & 0xffff0000u) | xi_ld16(self + (34));
        edx = (uint32_t)(int16_t)xi_ld16(self + (34));
        t3 = arg1 - eax + 1u;
        loc_10 = t3;
    }
    goto L_101f70dd;
}
