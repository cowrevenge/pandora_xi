/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4b00 */
#define XI_TYPED
#include "XiModelActor_CopyRectFromSlot_100c4b00.h"

uint32_t XiModelActor_CopyRectFromSlot(uint32_t pnx_entry, struct o_10083b40_1 *self, struct o_1000f790_1 *arg2, uint32_t in_edi, uint32_t in_esi, struct o_10083b40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    struct o_10014390_v530 *t1;
    uint32_t t10;
    struct o_10001e70_v187 *t2;
    struct o_10003710_t3 *t3;
    uint32_t t4;
    struct x_menu_lnowin *t5;
    uint32_t t6;
    struct o_10014390_v530 *t7;
    struct x_KzFQuat *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct x_KzFQuat *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b0c;
        case 2:
            eax = (uintptr_t)((struct x_KzFQuat *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b1e;
        case 3:
            eax = (uintptr_t)((struct x_KzFQuat *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b2e;
        case 4:
            eax = (uintptr_t)((struct x_KzFQuat *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c4b3e;
        default:
            break;
    }
E_100c4b00:;
    *out_eax = (uintptr_t)self->f_0;
    t1 = self->f_0;
    t2 = (struct o_10001e70_v187 *)((struct o_10001e70_v187 *)(XI_CALL_AT(-8, (uintptr_t)t1->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self)));
    eax = (uintptr_t)t2;
E_100c4b0c:;
    arg2->f_0 = ((struct o_100013c0_t3 *)eax)->f_0;
    *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
    t3 = (struct o_10003710_t3 *)((struct o_10003710_t3 *)(XI_CALL_AT(-8, (uintptr_t)self->f_0->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self)));
    eax = (uintptr_t)t3;
E_100c4b1e:;
    t4 = ((struct o_1000be50_v51 *)eax)->f_4;
    arg2->f_4 = t4;
    *out_eax = t4;
    t5 = (struct x_menu_lnowin *)((struct x_menu_lnowin *)(XI_CALL_AT(-8, (uintptr_t)self->f_0->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self)));
    eax = (uintptr_t)t5;
E_100c4b2e:;
    t6 = ((struct o_100030c0_v5 *)eax)->f_8;
    arg2->f_8 = t6;
    *out_eax = t6;
    *out_edx = (uintptr_t)self->f_0;
    t7 = self->f_0;
    t8 = (struct x_KzFQuat *)((struct x_KzFQuat *)(XI_CALL_AT(-8, (uintptr_t)t7->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self)));
    t9 = (*out_edx);
    eax = (uintptr_t)t8;
    edx = t9;
E_100c4b3e:;
    t10 = ((struct o_10028ba0_t3 *)eax)->f_c;
    arg2->f_c = t10;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (t10 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_CopyRectFromSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiModelActor_CopyRectFromSlot(((a0) == 0x100c4b0cu ? 1u : (a0) == 0x100c4b1eu ? 2u : (a0) == 0x100c4b2eu ? 3u : (a0) == 0x100c4b3eu ? 4u : 0u), (struct o_10083b40_1 *)(uintptr_t)(a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (a3), (a4), (struct o_10083b40_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
