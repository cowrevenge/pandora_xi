/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_add_change_callback_10195240.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsConfig_add_chat_filter_callback_10193b60.h"
#include "FsConfig_getConfigEntry_101954d0.h"
#include "GetChatFilterValue_10193b00.h"
#include "SetChatFilterValue_10193bc0.h"

uint32_t FsConfig_add_change_callback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(FsConfig_getConfigEntry((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_edx));
    t2 = machine_edx;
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
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            (FsConfig_add_chat_filter_callback(XI_CAST(unsigned char *, ecx), arg2, arg3, eax, 0u, arg3, esi, arg3, &pnx_callee_eax), 0u);
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            t3 = Allocator_Generic(0x10u, in_eax, edx, &pnx_callee_edx);
            t4 = machine_edx;
            if (t3 == 0u)
            {
                xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
            }
            else
            {
                eax = t3;
                edx = t4;
                *out_eax = eax;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                t5 = (GetChatFilterValue(XI_CAST(uint32_t *, eax), arg2, arg3), 0u);
                xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t5));
            }
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t7, t6, in_ebx, ecx, in_edi, t7, esi, t7, esi, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
    }
    return 1u;
L_101952b1: ;
    return 0xffffffffu;
    return eax;
}
