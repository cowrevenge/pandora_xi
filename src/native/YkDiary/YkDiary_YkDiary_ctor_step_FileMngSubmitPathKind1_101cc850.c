/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_101cc850.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step_101cc830.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

uint32_t YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1(uint32_t pnx_entry, struct YkDiary *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x101cc87bu: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101cc87b;
    case 0x101cc888u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkDiary *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101cc888;
    case 0x101cc892u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101cc892;
    case 0x101cc89fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkDiary *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101cc89f;
    case 0x101cc8a8u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101cc8a8;
    case 0x101cc8b5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkDiary *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101cc8b5;
    case 0x101cc8bfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkDiary *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101cc8bf;
    case 0x101cc8dfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkDiary *, machine_esi); goto E_101cc8df;
    case 0x101cc8f3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkDiary *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101cc8f3;
    case 0x101cc911u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkDiary *, machine_esi); goto E_101cc911;
    case 0x101cc925u: eax = (*out_eax); edx = (*out_edx); goto E_101cc925;
    default: break;
    }
E_101cc850:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step((uint32_t)(uintptr_t)(self)), 0u);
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
        goto L_101cc888;
    }
E_101cc87b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 5u;
L_101cc888: ;
E_101cc888:
    if (xi_ld32(pnx_sp0 + (-12)) == 0x58494452u) goto L_101cc89f;
E_101cc892:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_101cc89f: ;
E_101cc89f:
    if (xi_ld32(pnx_sp0 + (-8)) < 0x64u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_101cc8b5;
    }
E_101cc8a8:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_101cc8b5: ;
E_101cc8b5:
    self->field_0x39c = (uint32_t)(eax);
;
    if (eax == 0u) goto L_101cc8f3;
E_101cc8bf:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax * 8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)(self) + 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t4 = (TextInputFiles_FileMngSubmitPathKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax * 8u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        edx = t5;
        goto L_101cc8f3;
    }
    eax = t4;
    edx = t5;
E_101cc8df:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step((uint32_t)(uintptr_t)(self)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 5u;
L_101cc8f3: ;
E_101cc8f3:
    t6 = (self->field_0x39c) << 3u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), t6, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t8 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-4)) == t7) goto L_101cc925;
    eax = t7;
    edx = t8;
E_101cc911:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step((uint32_t)(uintptr_t)(self)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 7u;
L_101cc925: ;
E_101cc925:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
    return eax;
}
