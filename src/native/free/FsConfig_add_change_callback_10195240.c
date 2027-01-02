/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195240 */
#define XI_TYPED
#include "FsConfig_add_change_callback_10195240.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsConfig_add_chat_filter_callback_10193b60.h"
#include "FsConfig_getConfigEntry_101954d0.h"
#include "GetChatFilterValue_10193b00.h"
#include "SetChatFilterValue_10193bc0.h"

uint32_t FsConfig_add_change_callback(struct o_10195240_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10195240_v8 *esi;
    struct o_10195240_v8 *t1;
    uintptr_t t2;
    struct o_10195240_t3 *t3;
    uintptr_t t4;
    struct o_10195240_t3 *t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = ((struct o_10195240_v8 *)FsConfig_getConfigEntry_101954d0((struct o_101954d0_0 *)self, arg1, &reg_ecx, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        goto L_101952b1;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    esi = t1;
    if (arg2 != 0)
    {
        if (esi->f_24 != 0)
        {
            ecx = (uintptr_t)esi->f_24;
            ((XI_AT(-20) FsConfig_add_chat_filter_callback((struct o_10193b60_0 *)((struct o_10195240_t3 *)ecx), arg2, arg3, (uint32_t)reg_edi, arg3, (uint32_t)reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        else
        {
            ecx = (uintptr_t)esi->f_24;
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t3 = ((struct o_10195240_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, &reg_ecx, out_edx)));
            }
            t4 = (*out_edx);
            if (t3 == 0)
            {
                esi->f_24 = 0;
            }
            else
            {
                eax = (uintptr_t)t3;
                edx = t4;
                *out_eax = (uintptr_t)((struct o_10195240_t3 *)eax);
                t5 = ((struct o_10195240_t3 *)GetChatFilterValue((struct o_10193b00_0 *)((struct o_10195240_t3 *)eax), arg2, arg3));
                esi->f_24 = t5;
            }
        }
        if (esi->f_24 != 0)
        {
            ecx = (uintptr_t)esi->f_24;
            t6 = esi->f_8;
            t7 = esi->f_4;
            (XI_AT(-20) SetChatFilterValue(0u, (void *)ecx, t7, t6, reg_ebx, reg_edi, t7, reg_esi, reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return 1u;
L_101952b1:;
    return 0xffffffffu;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_add_change_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) FsConfig_add_change_callback((struct o_10195240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
