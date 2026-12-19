/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092870_10092870.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"

void XiAtelBuff_fn_10092870(struct XiAtelBuff *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((self->field_0x120) >> 8u & 4u) == 0u)
    {
        eax = (self->field_0x120);
    }
    else
    {
        eax = (self->field_0x120);
        if ((eax >> 0xbu & 3u) != 0u)
        {
            eax = eax >> 0xbu & 3u;
            goto L_1009288a;
        }
        eax = eax >> 0xbu & 3u;
        loc_8 = 7u;
L_1009289a: ;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, (self->field_0xa0)), loc_8, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t1 = machine_edx;
        edx = t1;
L_100928a5: ;
        if ((self->field_0xa4) != 0u)
        {
            ecx = (self->field_0xa4);
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            self->field_0xa4 = (uint32_t)(0u);
;
        }
        xi_st32(XI_PTR(unsigned char *, (self->field_0xa0)) + (1896), (uint32_t)(0u));
        self->field_0xa4 = (uint32_t)(0u);
;
        t2 = ((self->field_0x120) & 0xffff00ffu) | ((self->field_0x120) >> 8u & 0xfbu) << 8u;
        t3 = (self->field_0xa0);
        self->field_0x120 = (uint32_t)(t2);
;
        xi_st32(XI_PTR(unsigned char *, t3) + (2008), (uint32_t)(0x20202020u));
        eax = t2;
    }
    return;
L_1009288a: ;
    if (eax != 1u) goto L_10092893;
    loc_8 = 8u;
    goto L_1009289a;
L_10092893: ;
    if (eax != 2u)
    {
        edx = in_edx;
        goto L_100928a5;
    }
    loc_8 = 9u;
    goto L_1009289a;
}
