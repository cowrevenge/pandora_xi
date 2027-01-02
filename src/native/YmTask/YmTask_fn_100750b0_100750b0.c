/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100750b0 */
#define XI_TYPED
#include "YmTask_fn_100750b0_100750b0.h"
#include "YmTask_fn_10074f80_10074f80.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uintptr_t YmTask_fn_100750b0(struct o_100750b0_0 *self, struct o_10074f80_2 *arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    cmdf_COM_TARGNPC(0u, (struct o_100751b0_1 *)self, (uintptr_t)arg1, reg_eax, (struct o_100751b0_1 *)self, out_edx, &pnx_callee_esi);
    t1 = (*out_edx);
    if (self->f_d4c != 0)
    {
        eax = self->f_d4c;
        goto L_100750d7;
    }
    edx = t1;
    *out_edx = edx;
    t2 = (XI_AT(-20) YmTask_fn_10074f80(0u, (struct o_10074f80_1 *)self, arg1, 9u, reg_eax, reg_edi, reg_esi, (struct o_10074f80_1 *)reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_100750d7:;
    t4 = (uintptr_t)((struct o_100750b0_v21 *)eax)->f_c;
    arg1->f_c = (struct x_CTkMyRoom2 *)t4;
    if (((struct o_100750b0_v21 *)self->f_d4c)->f_c != 0)
    {
        eax = (uintptr_t)((struct o_100750b0_v21 *)self->f_d4c)->f_c;
        ((struct o_10028cd0_v279 *)eax)->f_8 = (uintptr_t)arg1;
    }
    t5 = self->f_d4c;
    arg1->f_8 = (struct x_YkWndMyroomBankCtrlMove *)t5;
    ((struct o_100750b0_v21 *)self->f_d4c)->f_c = (struct o_10028cd0_v279 *)arg1;
    self->f_d5c = (uintptr_t)arg1;
    arg1->f_4 = (uintptr_t)c_10075000;
    arg1->f_20_1 = (uint8_t)1u;
    *out_edx = t5;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_100750b0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) YmTask_fn_100750b0((struct o_100750b0_0 *)(uintptr_t)(a0), (struct o_10074f80_2 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
