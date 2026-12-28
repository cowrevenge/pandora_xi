/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195240 */
#define XI_TYPED
#include "FsConfig_add_change_callback_10195240.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsConfig_add_chat_filter_callback_10193b60.h"
#include "GetChatFilterValue_10193b00.h"
#include "SetChatFilterValue_10193bc0.h"

/* not converted yet: FsConfig_getConfigEntry */
#ifdef XI_JUDGE32
#include "FsConfig_getConfigEntry_101954d0.h"
#define FsConfig_getConfigEntry(a0, a1, a2) ((uintptr_t)(uint32_t)(FsConfig_getConfigEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t FsConfig_getConfigEntry(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t FsConfig_add_change_callback(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10195240_v4 *esi;
    struct o_10195240_v4 *t1;
    uintptr_t t2;
    struct o_10193b60_v12 *t3;
    uint32_t t4;
    struct o_10195240_v12 *t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = ((struct o_10195240_v4 *)FsConfig_getConfigEntry((uintptr_t)self, arg1, out_edx));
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
            *out_eax = ((XI_AT(-16) FsConfig_add_chat_filter_callback((struct o_10193b60_0 *)((struct o_10195240_v12 *)ecx), arg2, arg3, (uint32_t)in_edi, arg3, (uintptr_t)esi, out_eax, out_edx)), (*out_eax));
        }
        else
        {
            ecx = (uintptr_t)esi->f_24;
            t3 = ((struct o_10193b60_v12 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x10u), out_eax, &pnx_callee_ecx, out_edx)));
            t4 = (uint32_t)(*out_edx);
            if (t3 == 0)
            {
                esi->f_24 = 0;
            }
            else
            {
                eax = (uintptr_t)t3;
                edx = t4;
                *out_eax = (uintptr_t)((struct o_10193b60_v12 *)eax);
                t5 = (GetChatFilterValue((struct o_10193b00_0 *)((struct o_10193b60_v12 *)eax), arg2, arg3), (struct o_10195240_v12 *)0);
                esi->f_24 = t5;
            }
        }
        if (esi->f_24 != 0)
        {
            ecx = (uintptr_t)esi->f_24;
            t6 = esi->f_8;
            t7 = esi->f_4;
            *out_eax = ((XI_AT(-20) SetChatFilterValue(0u, (struct o_10193bc0_1 *)((struct o_10195240_v12 *)ecx), t7, t6, in_ebx, in_edi, t7, (uintptr_t)esi, (struct o_10193bc0_1 *)esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
        }
    }
    return 1u;
L_101952b1:;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef FsConfig_getConfigEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_add_change_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) FsConfig_add_change_callback((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
