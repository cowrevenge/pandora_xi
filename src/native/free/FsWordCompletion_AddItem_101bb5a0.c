/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_AddItem_101bb5a0.h"
#include "FsWordCategory_init_101ba5c0.h"
#include "FsWordCompletion_BuildItems_101bb4b0.h"
#include "TextInputFiles_AppendPadded_101bca40.h"
#include "TextInputFiles_ReserveZeroed_101bcac0.h"

uint32_t FsWordCompletion_AddItem(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68)) <= 0) goto L_101bb65b;
    ebx = arg_0x4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = TextInputFiles_AppendPadded(XI_CAST(unsigned char *, xi_ld32(self + (528))), ebx, 0x4cu, 0u);
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
    t4 = xi_ld32(self + (528));
    arg_0x4 = (uint32_t)(t1);
    t5 = TextInputFiles_ReserveZeroed(XI_CAST(unsigned char *, t4), t3);
    if (t1 == 0u) goto L_101bb65b;
    eax = t5;
    ebp = t5;
    if (ebp == 0u) goto L_101bb65b;
    t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (FsWordCompletion_BuildItems(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), ebp, t6, arg3, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, t6, in_esi, eax, ebx, in_edi, t6, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t7 = machine_edx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) >= 0)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        t8 = xi_ld32(self + (548));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
        t9 = xi_ld32(self + (548)) + 1u;
        xi_st32(self + (548), (uint32_t)(t9));
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (FsWordCategory_init((uint32_t *)(uintptr_t)(self + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 0x1f0u + 0x22cu), &pnx_callee_eax), 0u);
    t10 = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
    t11 = arg_0x4;
    *out_eax = (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 0x1f0u + 0x22cu)));
    t12 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 0x1f0u + 0x22cu));
    t13 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (20))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 0x1f0u + 0x22cu)), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t10), 1u));
    *out_ebx = in_ebx;
    return (t13 & 0xffffff00u) | 1u;
L_101bb65b: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) >= 0)
    {
        t14 = xi_ld32(self + (548)) - 1u;
        xi_st32(self + (548), (uint32_t)(t14));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0xffffffffu));
    }
    *out_ebx = in_ebx;
    return arg2 & 0xffffff00u;
    return eax;
}
