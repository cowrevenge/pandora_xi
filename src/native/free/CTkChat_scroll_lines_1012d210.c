/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012d210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_scroll_lines_1012d210.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "FsAcquaintanceContainer_fn_1018d9f0_1018d9f0.h"
#include "FsAcquaintanceContainer_getCurrentTellPersonIndex_1012d1d0.h"

uint32_t CTkChat_scroll_lines(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((uint16_t)((uint16_t)arg1 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) <= -3)
    {
        edx = in_edx;
        goto L_1012d290;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    edx = in_edx;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg2;
    edi = arg1;
L_1012d22b: ;
    if ((uint32_t)(int16_t)eax == 0xfffffffeu) goto L_1012d273;
    eax = (uint32_t)(int16_t)eax;
    if (eax == 0xffffffffu) goto L_1012d266;
    if ((int32_t)eax < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu)) + 0x88u))) goto L_1012d29b;
    if ((uint8_t)ebx == 0u)
    {
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)(0xfffcu));
        edi = 1u;
    }
    else
    {
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)(0xfffdu));
        ebx = ebx & 0xffffff00u;
        edi = 1u;
    }
L_1012d282: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((uint16_t)((uint16_t)edi + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) > -3)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_1012d22b;
    }
L_1012d290: ;
    t5 = FsAcquaintanceContainer_getCurrentTellPersonIndex((*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((uint16_t)t5));
L_1012d29b: ;
    return reg_eax;
L_1012d266: ;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t1 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_1012d27e: ;
    if (eax != 0u) goto L_1012d29b;
    goto L_1012d282;
L_1012d273: ;
    *out_edx = edx;
    t3 = (FsAcquaintanceContainer_fn_1018d9f0((XI_GLOBAL(uint32_t, 0x1066268cu)), &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    goto L_1012d27e;
    return 0u;
}
