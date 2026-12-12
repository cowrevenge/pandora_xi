/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetDrawIdx_10221e50.h"

void KaListBox_SetCursor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)arg1 <= 0)
    {
        eax = in_eax;
        goto L_10221bad;
    }
    if (xi_ld32(self + (64)) == 0u)
    {
        eax = xi_ld32(self + (64));
        goto L_10221bad;
    }
    eax = xi_ld32(self + (64));
    if ((int32_t)arg1 < (int32_t)eax)
    {
        edi = arg1;
    }
    else
    {
        edi = eax - 1u;
    }
L_10221baf: ;
    t1 = xi_ld32(self + (48));
    xi_st32(self + (48), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)((KaListBox_SetDrawIdx((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx), 0u));
    t3 = machine_edx;
    t4 = ((uint32_t (*)(void))(uintptr_t)0x10221ed0u)();
    t5 = machine_edx;
    if (t1 == edi)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        edx = t5;
        ebx = t1;
        t6 = xi_ld32(self + (0));
        xi_st32(self + (52), (uint32_t)(ebx));
        *out_eax = t6;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (76))))((uint32_t)(uintptr_t)(self)));
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return;
L_10221bad: ;
    edi = 0u;
    goto L_10221baf;
}
