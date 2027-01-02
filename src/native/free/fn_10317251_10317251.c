/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317251 */
#define XI_TYPED
#include "fn_10317251_10317251.h"
#include "fn_103185ec_103185ec.h"
#include "free_NMSG_WRITE_10321d5c_10321d5c.h"
#include "free_exit_103158ff_103158ff.h"

void fn_10317251(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102bcc5f_v621 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10317258;
        case 2:
            eax = (uintptr_t)((struct o_102bcc5f_v621 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031725f;
        default:
            break;
    }
E_10317251:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) free_NMSG_WRITE_10321d5c(0u, 0xau, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), ((struct o_102bcc5f_v621 *)(*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_10317258:;
    *out_eax = (uintptr_t)((struct o_102bcc5f_v621 *)eax);
    t4 = (XI_AT(-12) fn_103185ec(0u, ecx, 0x16u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, (struct o_10002760_0 *)in_edi, (struct o_103185ec_2 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_1031725f:;
    (XI_AT(-8) free_exit_103158ff((void *)(*out_ecx), 3u, eax, in_ebx, in_edi, edx, in_esi, out_edx));
    XI_TRAP(0x317263u, "no way on");
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10317251(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) fn_10317251(((a0) == 0x10317258u ? 1u : (a0) == 0x1031725fu ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
