/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193b60 */
#define XI_TYPED
#include "FsConfig_add_chat_filter_callback_10193b60.h"
#include "Allocator_Generic_10311bfb.h"
#include "GetChatFilterValue_10193b00.h"

void FsConfig_add_chat_filter_callback(struct o_10193b60_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    struct o_10193b60_v12 *t1;
    uint32_t t2;
    uintptr_t t3;
    if (self->f_8 != arg1)
    {
        goto L_10193b77;
    }
    if (self->f_c == arg2)
    {
        goto L_10193bb7;
    }
L_10193b77:;
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
        esi = (uintptr_t)self;
        goto L_10193b92;
    }
    esi = (uintptr_t)self;
L_10193b7e:;
    if (((struct o_10193b60_v2 *)esi)->f_4->f_8 != arg1)
    {
        esi = (uintptr_t)((struct o_10193b60_v2 *)esi)->f_4;
        goto L_10193b8b;
    }
    esi = (uintptr_t)((struct o_10193b60_v2 *)esi)->f_4;
    if (((struct o_10193b60_v6 *)esi)->f_c == arg2)
    {
        goto L_10193bb7;
    }
L_10193b8b:;
    if (((struct o_100f9360_v54 *)esi)->f_4 != 0)
    {
        goto L_10193b7e;
    }
    eax = ((struct o_100f9360_v54 *)esi)->f_4;
L_10193b92:;
    *out_eax = eax;
    t1 = ((struct o_10193b60_v12 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x10u), out_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_10193bb2;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_eax = (uintptr_t)((struct o_10193b60_v12 *)eax);
    t3 = (GetChatFilterValue((struct o_10193b00_0 *)((struct o_10193b60_v12 *)eax), arg1, arg2), 0u);
    ((struct o_100f9360_v54 *)esi)->f_4 = t3;
    return;
L_10193bb2:;
    ((struct o_100f9360_v54 *)esi)->f_4 = 0u;
L_10193bb7:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_add_chat_filter_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) FsConfig_add_chat_filter_callback((struct o_10193b60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
