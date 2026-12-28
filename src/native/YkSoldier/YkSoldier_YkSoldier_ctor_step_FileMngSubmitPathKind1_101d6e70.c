/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_101d6e70.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step_101d6e50.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

uint32_t YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1(uint32_t pnx_entry, struct YkSoldier *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d6e9bu: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101d6e9b;
    case 0x101d6ea8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkSoldier *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101d6ea8;
    case 0x101d6eb2u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101d6eb2;
    case 0x101d6ebfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkSoldier *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101d6ebf;
    case 0x101d6ec8u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101d6ec8;
    case 0x101d6ed5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkSoldier *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101d6ed5;
    case 0x101d6edcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkSoldier *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101d6edc;
    case 0x101d6efcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkSoldier *, machine_esi); goto E_101d6efc;
    case 0x101d6f10u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkSoldier *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101d6f10;
    case 0x101d6f2bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkSoldier *, machine_esi); goto E_101d6f2b;
    case 0x101d6f3fu: eax = (*out_eax); edx = (*out_edx); goto E_101d6f3f;
    default: break;
    }
E_101d6e70:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step(XI_PTRP(struct YkSoldier *, self)), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = t1;
    t2 = (TextInputFiles_FileMngSubmitPathKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0xcu, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        edx = t3;
        goto L_101d6ea8;
    }
E_101d6e9b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_101d6ea8: ;
E_101d6ea8:
    if (xi_ld32(pnx_sp0 + (-12)) == 0x5849534cu) goto L_101d6ebf;
E_101d6eb2:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 3u;
L_101d6ebf: ;
E_101d6ebf:
    if (xi_ld32(pnx_sp0 + (-8)) < 0x64u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_101d6ed5;
    }
E_101d6ec8:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 3u;
L_101d6ed5: ;
E_101d6ed5:
    self->field_0x4 = (uint32_t)(eax);
;
    if (eax == 0u) goto L_101d6f10;
E_101d6edc:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax * 8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)(self) + 8u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t4 = (TextInputFiles_FileMngSubmitPathKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), eax * 8u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        edx = t5;
        goto L_101d6f10;
    }
    eax = t4;
    edx = t5;
E_101d6efc:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step(XI_PTRP(struct YkSoldier *, self)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 2u;
L_101d6f10: ;
E_101d6f10:
    t6 = (self->field_0x4) << 3u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t6, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t8 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-4)) == t7) goto L_101d6f3f;
    eax = t7;
    edx = t8;
E_101d6f2b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step(XI_PTRP(struct YkSoldier *, self)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 4u;
L_101d6f3f: ;
E_101d6f3f:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
    return eax;
}
