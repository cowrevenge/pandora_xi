/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_101c6ce0.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step_101c6cc0.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

uint32_t YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1(uint32_t pnx_entry, struct YkAlbum *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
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
    case 0x101c6d0bu: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c6d0b;
    case 0x101c6d18u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct YkAlbum *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c6d18;
    case 0x101c6d22u: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c6d22;
    case 0x101c6d2fu: eax = in_eax; edx = machine_edx; self = XI_CAST(struct YkAlbum *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c6d2f;
    case 0x101c6d38u: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c6d38;
    case 0x101c6d45u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct YkAlbum *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c6d45;
    case 0x101c6d4cu: eax = in_eax; edx = machine_edx; self = XI_CAST(struct YkAlbum *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c6d4c;
    case 0x101c6d6cu: eax = in_eax; edx = machine_edx; self = XI_CAST(struct YkAlbum *, machine_esi); goto E_101c6d6c;
    case 0x101c6d80u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct YkAlbum *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c6d80;
    case 0x101c6d9bu: eax = in_eax; edx = machine_edx; self = XI_CAST(struct YkAlbum *, machine_esi); goto E_101c6d9b;
    case 0x101c6dafu: eax = in_eax; edx = machine_edx; goto E_101c6daf;
    default: break;
    }
E_101c6ce0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
    (YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step(XI_PTRP(struct YkAlbum *, self)), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = t1;
    t2 = (TextInputFiles_FileMngSubmitPathKind1(eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx), 0u);
    t3 = machine_edx;
    if ((int32_t)t2 >= 0)
    {
        edx = t3;
        goto L_101c6d18;
    }
E_101c6d0b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 4u;
L_101c6d18: ;
E_101c6d18:
    if (xi_ld32(pnx_sp0 + (-12)) == 0x5849414du) goto L_101c6d2f;
E_101c6d22:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 5u;
L_101c6d2f: ;
E_101c6d2f:
    if (xi_ld32(pnx_sp0 + (-8)) < 0x64u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_101c6d45;
    }
E_101c6d38:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 5u;
L_101c6d45: ;
E_101c6d45:
    self->field_0x4 = (uint32_t)(eax);
;
    if (eax == 0u) goto L_101c6d80;
E_101c6d4c:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax * 8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)(self) + 8u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (TextInputFiles_FileMngSubmitPathKind1(eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx), 0u);
    t5 = machine_edx;
    if ((int32_t)t4 >= 0)
    {
        edx = t5;
        goto L_101c6d80;
    }
    eax = t4;
    edx = t5;
E_101c6d6c:
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step(XI_PTRP(struct YkAlbum *, self)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 4u;
L_101c6d80: ;
E_101c6d80:
    t6 = (self->field_0x4) << 3u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t7 = (YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t6, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    if (xi_ld32(pnx_sp0 + (-4)) == t7) goto L_101c6daf;
    eax = t7;
    edx = t8;
E_101c6d9b:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    (YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step(XI_PTRP(struct YkAlbum *, self)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 6u;
L_101c6daf: ;
E_101c6daf:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
    return eax;
}
