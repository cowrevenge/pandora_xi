/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100573e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_fn_100573e0_100573e0.h"
#include "YmSchedulerTask_fn_10057cc0_10057cc0.h"

uint32_t YmSchedulerTask_fn_100573e0(struct YmSchedulerTask *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    self->field_0x90 = (uint32_t)(0u);
;
    self->field_0x140 = (uint8_t)(0u);
;
    self->field_0xac = (uint32_t)(0u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmSchedulerTask_fn_10057cc0(XI_PTRP(struct YmSchedulerTask *, self), arg3, (pnx_sp0_src - 0x18u), arg3), 0u);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    self->field_0x80 = (uint32_t)(t1);
;
    if (arg2 == 0u) goto L_10057425;
    if (arg2 != 1u) goto L_10057461;
    self->field_0x141 = (uint8_t)((uint8_t)arg2);
;
L_10057425: ;
    self->field_0x9c = (uint32_t)(0x3f800000u);
;
L_1005742f: ;
    self->field_0xa0 = (uint32_t)(0u);
;
    self->field_0x84 = (void *)(uintptr_t)(0u);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    self->field_0x80 = (uint32_t)(t3);
;
    self->field_0x94 = (uint32_t)(0u);
;
    self->field_0x98 = (uint32_t)(0u);
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (116));
    self->tag = (void *)(uintptr_t)(t4);
;
    *out_edx = t4;
    return (uint32_t)(eax);
L_10057461: ;
    if ((self->field_0x80) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = (self->field_0x80);
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (124));
    self->field_0x9c = (float)((float)xi_fr(pnx_fcw, (double)(int64_t)cow_i64(arg2, 0u) / (double)(int32_t)t2));
;
    goto L_1005742f;
}
