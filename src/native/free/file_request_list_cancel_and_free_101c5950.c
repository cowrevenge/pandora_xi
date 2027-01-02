/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5950 */
#define XI_TYPED
#include "file_request_list_cancel_and_free_101c5950.h"
#include "XiFileManager_isReadingFileCB_101c4a20.h"
#include "operator_delete_10311bf0.h"

void file_request_list_cancel_and_free(struct o_101c5950_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_8 == 0u)
    {
        eax = self->f_8;
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
        ebx = 0u;
        edi = 0u;
    L_101c5960:;
        if ((*(uint32_t *)(edi + self->f_0)) != 0u)
        {
            eax = (uint32_t)edi + (uint32_t)self->f_0;
            t1 = ((struct o_10025260_v42 *)eax)->f_8;
            t2 = ((struct o_10025260_v42 *)eax)->f_4;
            t3 = self->f_4;
            *out_edx = t2;
            {
                l_14.f_0 = t2;
                l_10.f_0 = t1;
                reg_ecx = g_10662dcc;
                (XI_AT(-28) XiFileManager_isReadingFileCB((*out_eax), t3, &reg_ecx, out_edx));
            }
            t4 = (*out_edx);
            edx = t4;
        }
        if ((ebx + 1u) < self->f_8)
        {
            ebx = ebx + 1u;
            edi = (uint32_t)edi + 0x10u;
            goto L_101c5960;
        }
        eax = self->f_8;
    }
    t5 = self->f_0;
    self->f_8 = 0u;
    (XI_AT(-16) operator_delete(t5, &pnx_callee_eax, &reg_ecx));
    self->f_0 = 0u;
    return;
}

#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_request_list_cancel_and_free(a0, a1, a2, a3, a4) (XI_SP(a2) file_request_list_cancel_and_free((struct o_101c5950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
