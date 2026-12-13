/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"

void XiSkeletonActor_XiSkeletonActor_part_is_shown(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((self->field_0x840) >> 8u & 1u << (arg1 & 0x1fu) & 0x3ffu) != 0u)
    {
        eax = (self->field_0x840) >> 8u & 1u << (arg1 & 0x1fu);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x840) >> 8u & 1u << (arg1 & 0x1fu);
        if (arg1 != 0u) goto L_100d61ac;
        eax = 0x32307721u;
L_100d61b6: ;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), eax, 0u, 0u, eax, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t2 = machine_edx;
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            t3 = (self->field_0x840) | (1u << (arg1 & 0x1fu) & 0x3ffu) << 8u;
            self->field_0x840 = (uint32_t)(t3);
;
            eax = t3;
        }
    }
L_100d61dd: ;
    *out_edx = edx;
    return;
L_100d61ac: ;
    if (arg1 != 1u)
    {
        edx = in_edx;
        goto L_100d61dd;
    }
    eax = 0x32317721u;
    goto L_100d61b6;
}
