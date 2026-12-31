/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_add_change_callback_10195240.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsConfig_add_chat_filter_callback_10193b60.h"
#include "FsConfig_getConfigEntry_101954d0.h"
#include "GetChatFilterValue_10193b00.h"
#include "SetChatFilterValue_10193bc0.h"

uint32_t FsConfig_add_change_callback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(FsConfig_getConfigEntry((uint32_t)(uintptr_t)(self), arg1, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101952b1;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    if (arg2 != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
            pnx_esp = pnx_sp0_src - 0x4u;
            *out_eax = (FsConfig_add_chat_filter_callback(XI_CAST(unsigned char *, ecx), arg2, arg3, in_edi, arg3, esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
            pnx_esp = pnx_sp0_src - 0x8u;
            t3 = Allocator_Generic(0x10u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_edx);
            if (t3 == 0u)
            {
                xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
            }
            else
            {
                eax = t3;
                edx = t4;
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t5 = (GetChatFilterValue(XI_CAST(uint32_t *, eax), arg2, arg3), 0u);
                xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t5));
            }
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t7, t6, in_ebx, in_edi, t7, esi, esi, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
    }
    return 1u;
L_101952b1: ;
    return 0xffffffffu;
    return eax;
}
