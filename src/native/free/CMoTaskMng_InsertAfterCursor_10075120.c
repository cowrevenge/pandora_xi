/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075120 */
#define XI_TYPED
#include "CMoTaskMng_InsertAfterCursor_10075120.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uintptr_t CMoTaskMng_InsertAfterCursor(struct o_10075120_0 *self, struct o_10075120_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_1003ac40_2 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10075120_v17 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t zf;
    *out_edx = in_edx;
    (cmdf_COM_TARGNPC(0u, (struct o_100751b0_1 *)self, (uintptr_t)arg1, eax, (struct o_100751b0_1 *)self, out_edx, &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if (self->f_d4c != 0)
    {
        eax = self->f_d4c;
        arg1->f_c = (struct x_CTkMyRoom2 *)eax;
        if (((struct o_100750b0_v21 *)self->f_d4c)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_100750b0_v21 *)self->f_d4c)->f_8;
            ((struct o_1003ac40_2 *)eax)->f_c = (uintptr_t)arg1;
        }
        t4 = (uintptr_t)((struct o_100750b0_v21 *)self->f_d4c)->f_8;
        arg1->f_8 = (struct x_YkWndMyroomBankCtrlMove *)t4;
        t5 = self->f_d4c;
        ((struct o_100750b0_v21 *)t5)->f_8 = (struct o_1003ac40_2 *)arg1;
        edx = t5;
        zf = self->f_d50 == self->f_d4c;
    }
    else
    {
        edx = t1;
        t2 = self->f_d28;
        arg1->f_c = (struct x_CTkMyRoom2 *)t2;
        if (t2->f_8 == 0)
        {
            eax = (uintptr_t)t2;
        }
        else
        {
            eax = (uintptr_t)t2;
            ecx = t2->f_8;
            ecx->f_c = (uintptr_t)arg1;
        }
        t3 = ((struct o_10074e60_v26 *)eax)->f_8;
        arg1->f_8 = (struct x_YkWndMyroomBankCtrlMove *)t3;
        ((struct o_10074e60_v26 *)eax)->f_8 = (uintptr_t)arg1;
        zf = self->f_d50 == (uintptr_t)((struct o_10074e60_v26 *)eax);
    }
    if (zf)
    {
        self->f_d50 = (uintptr_t)arg1;
    }
    arg1->f_4 = (uintptr_t)c_10075000;
    arg1->f_20_1 = (uint8_t)1u;
    *out_edx = edx;
    return (uintptr_t)arg1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTaskMng_InsertAfterCursor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoTaskMng_InsertAfterCursor((struct o_10075120_0 *)(uintptr_t)(a0), (struct o_10075120_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
