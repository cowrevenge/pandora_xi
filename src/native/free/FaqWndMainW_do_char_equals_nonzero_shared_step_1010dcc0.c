/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010dcc0 */
#define XI_TYPED
#include "FaqWndMainW_do_char_equals_nonzero_shared_step_1010dcc0.h"

uint32_t FaqWndMainW_do_char_equals_nonzero_shared_step(struct o_1010dcc0_0 *self, uintptr_t arg1, uintptr_t arg_0x8)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t esi;
    uintptr_t loc_4;
    struct o_100295a0_0 *t1;
    struct o_100295a0_0 *t2;
    struct o_100295a0_0 *t3;
    struct o_100295a0_0 *t4;
    t1 = self->f_14;
    ecx = (uintptr_t)t1;
    ebp = arg_0x8;
    loc_4 = (uintptr_t)t1;
L_1010dcd2:;
    if (((struct o_1010dcc0_v3 *)ecx)->f_4 == 0u)
    {
        goto L_1010dd8b;
    }
    t2 = ((struct o_1010dcc0_v3 *)ecx)->f_8;
    t3 = ((struct o_1010dcc0_v3 *)ecx)->f_8;
    arg_0x8 = (uintptr_t)t2;
    if (t3 == 0)
    {
        goto L_1010dd8b;
    }
    eax = arg1;
    ebx = ((struct o_1010dcc0_v3 *)ecx)->f_0;
    esi = 0u;
    edi = ((struct o_1010dcc0_v3 *)ecx)->f_0 - (uint32_t)arg1;
L_1010dcf8:;
    if ((*(uint32_t *)&((struct o_1010dcc0_v11 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010dcc0_v11 *)eax)->f_0_4)
    {
        goto L_1010dd8b;
    }
    cf = (*(uint32_t *)&((struct o_1010dcc0_v11 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010dcc0_v11 *)eax)->f_0_4;
    if (cf)
    {
        goto L_1010dd10;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = (uintptr_t)((((struct o_1010dcc0_v11 *)eax) + (1)));
        esi = esi + 1u;
        goto L_1010dcf8;
    }
L_1010dd10:;
    eax = arg1;
    esi = 0u;
    edi = ebx - (uint32_t)arg1;
L_1010dd1a:;
    if ((*(uint32_t *)&((struct o_1010dcc0_v11 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010dcc0_v11 *)eax)->f_0_4)
    {
        goto L_1010dd2e;
    }
    cf = (*(uint32_t *)&((struct o_1010dcc0_v11 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010dcc0_v11 *)eax)->f_0_4;
    if (cf)
    {
        goto L_1010dd7c;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = (uintptr_t)((((struct o_1010dcc0_v11 *)eax) + (1)));
        esi = esi + 1u;
        goto L_1010dd1a;
    }
L_1010dd2e:;
    eax = ebp;
    esi = 0u;
    edi = (ebx + 0xcu) - (uint32_t)ebp;
    ebx = ebx + 0xcu;
L_1010dd39:;
    if ((*(uint32_t *)&((struct o_1010dcc0_v11 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010dcc0_v11 *)eax)->f_0_4)
    {
        goto L_1010dd8b;
    }
    cf = (*(uint32_t *)&((struct o_1010dcc0_v11 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010dcc0_v11 *)eax)->f_0_4;
    if (cf)
    {
        goto L_1010dd4d;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = (uintptr_t)((((struct o_1010dcc0_v11 *)eax) + (1)));
        esi = esi + 1u;
        goto L_1010dd39;
    }
L_1010dd4d:;
    eax = ebp;
    esi = 0u;
    edi = ebx - (uint32_t)ebp;
L_1010dd55:;
    if ((*(uint32_t *)&((struct o_1010dcc0_v11 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010dcc0_v11 *)eax)->f_0_4)
    {
        goto L_1010dd69;
    }
    cf = (*(uint32_t *)&((struct o_1010dcc0_v11 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010dcc0_v11 *)eax)->f_0_4;
    if (cf)
    {
        goto L_1010dd7c;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = (uintptr_t)((((struct o_1010dcc0_v11 *)eax) + (1)));
        esi = esi + 1u;
        goto L_1010dd55;
    }
L_1010dd69:;
    return ((struct o_100013c0_t3 *)loc_4)->f_0 + 0x18u;
L_1010dd7c:;
    t4 = ((struct o_100295a0_0 *)arg_0x8);
    ecx = (uintptr_t)t4;
    loc_4 = (uintptr_t)t4;
    goto L_1010dcd2;
L_1010dd8b:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_do_char_equals_nonzero_shared_step(a0, a1, a2, a3) FaqWndMainW_do_char_equals_nonzero_shared_step((struct o_1010dcc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))
