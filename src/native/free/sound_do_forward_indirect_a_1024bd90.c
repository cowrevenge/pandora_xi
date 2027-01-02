/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024bd90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sound_do_forward_indirect_a_1024bd90.h"
#include "LobbyThread_forward_indirect_a_102469b0.h"
#include "operator_delete_10311bf0.h"

uintptr_t sound_do_forward_indirect_a(struct o_1024bd90_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((arg1 & 2u) == 0u)
    {
        goto L_1024bde3;
    }
    if (((int32_t)(((struct o_n22569 *)((unsigned char *)self - 4))->f_0 - 1u)) < 0)
    {
        eax = (uintptr_t)(((unsigned char *)self + ((int32_t)(((struct o_n22569 *)((unsigned char *)self - 4))->f_0)) * XI_BY(448, 456)));
        ecx = ((struct o_n22569 *)((unsigned char *)self - 4))->f_0 - 1u;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)(((unsigned char *)self + ((int32_t)(((struct o_n22569 *)((unsigned char *)self - 4))->f_0)) * XI_BY(448, 456)));
        ecx = ((struct o_n22569 *)((unsigned char *)self - 4))->f_0 - 1u;
        edx = in_edx;
        esi = (uint32_t)eax + 0x58u;
        edi = ecx + 1u;
    L_1024bdbc:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = (XI_AT(-20) LobbyThread_forward_indirect_a((struct o_102469b0_0 *)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(448, 452)))), (*out_eax), out_ecx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = (uintptr_t)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(448, 452))));
            edi = edi - 1u;
            goto L_1024bdbc;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        (XI_AT(-20) operator_delete((uintptr_t)(((struct o_n22569 *)((unsigned char *)self - 4))), &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)(((struct o_n22569 *)((unsigned char *)self - 4)));
L_1024bde3:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = (XI_AT(-12) LobbyThread_forward_indirect_a((struct o_102469b0_0 *)(((unsigned char *)self + XI_BY(0x58, 0x5c))), (*out_eax), out_ecx, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        (XI_AT(-16) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t8 = (uint32_t)(*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_do_forward_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) sound_do_forward_indirect_a((struct o_1024bd90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
