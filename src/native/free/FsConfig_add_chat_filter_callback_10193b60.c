/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193b60 */
#define XI_TYPED
#include "FsConfig_add_chat_filter_callback_10193b60.h"
#include "Allocator_Generic_10311bfb.h"
#include "GetChatFilterValue_10193b00.h"

void FsConfig_add_chat_filter_callback(struct o_10193b60_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10193b60_v16 *t1;
    uintptr_t t2;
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
    if (((struct o_1001b0f0_v31 *)esi)->f_4 != 0)
    {
        goto L_10193b7e;
    }
    eax = ((struct o_1001b0f0_v31 *)esi)->f_4;
L_10193b92:;
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_10193b60_v16 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_10193bb2;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_eax = (uintptr_t)((struct o_10193b60_v16 *)eax);
    t3 = GetChatFilterValue((struct o_10193b00_0 *)((struct o_10193b60_v16 *)eax), arg1, arg2);
    ((struct o_1001b0f0_v31 *)esi)->f_4 = t3;
    return;
L_10193bb2:;
    ((struct o_1001b0f0_v31 *)esi)->f_4 = 0u;
L_10193bb7:;
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_add_chat_filter_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) FsConfig_add_chat_filter_callback((struct o_10193b60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
