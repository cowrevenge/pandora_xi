/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017c8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_VisibleCheck_Block_1017c8b0.h"

void KO_MapLocation_VisibleCheck_Block(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_ebx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x8;
    if (arg3 == 0u)
    {
        ebx = t1;
        loc_14 = t1;
        eax = in_eax;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu);
    }
    else
    {
        ebx = t1;
        loc_14 = t1;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38edcu);
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38edcu);
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10181bb0u)(loc_18, loc_14);
    t3 = machine_edx;
    if (t2 != 0u) goto L_1017c9b6;
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (96)) == 0u) goto L_1017c994;
    t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (100));
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)t4 <= 0) goto L_1017c9b6;
    ecx = t4;
    eax = 0u;
L_1017c902: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (96))))) + (8)) > 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (96))));
        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (96));
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (15)) == 0u)
        {
            if (xi_ld32(self + (234652)) != 2u)
            {
                loc_18 = eax;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1017c9c0u)(arg1, loc_18, arg3);
            }
            else
            {
                loc_18 = eax;
                *out_ebx = ebx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1017de20u)(arg1, loc_18, arg3);
            }
        }
        else
        {
            if ((int32_t)xi_ld32(self + (232768)) < 512)
            {
                ecx = xi_ld32(self + (232768));
                xi_st32(XI_PTRP(unsigned char *, ecx * 0xcu + (uint32_t)(uintptr_t)(self) + 0x37540u), (uint32_t)(eax));
                xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (232768)) * 0xcu + 0x37544u), (uint32_t)(arg1));
                xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (232768)) * 0xcu + 0x37548u), (uint32_t)(arg3));
                t5 = xi_ld32(self + (232768)) + 1u;
                xi_st32(self + (232768), (uint32_t)(t5));
            }
        }
    }
    t6 = arg_0x8 + 1u;
    t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (100));
    t8 = arg_0x8;
    arg_0x8 = (uint32_t)(t6);
    if ((int32_t)(t8 + 1u) < (int32_t)t7)
    {
        eax = t6;
        ecx = t7;
        goto L_1017c902;
    }
    *out_ebx = in_ebx;
    return;
L_1017c994: ;
    edi = ebx + 0x68u;
    ebx = 4u;
L_1017c99c: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1017c8b0u)(arg1, eax, arg3);
        t9 = machine_edx;
        edx = t9;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = edi + 4u;
        goto L_1017c99c;
    }
L_1017c9b6: ;
    *out_ebx = in_ebx;
    return;
}
