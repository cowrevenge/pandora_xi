/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_fn_10074180_10074180.h"

uint32_t YmResourceFile_fn_10074180(uint32_t pnx_entry, struct YmResourceFile *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10074188u: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); goto E_10074188;
    case 0x1007418cu: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); goto E_1007418c;
    case 0x1007418eu: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); goto E_1007418e;
    case 0x10074196u: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074196;
    case 0x1007419au: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007419a;
    case 0x1007419eu: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007419e;
    case 0x100741a0u: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100741a0;
    case 0x100741aau: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100741aa;
    case 0x100741aeu: self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100741ae;
    case 0x100741c5u: eax = in_eax; self = XI_CAST(struct YmResourceFile *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100741c5;
    case 0x100741cfu: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100741cf;
    default: break;
    }
E_10074180:
    if (arg1 == 0u)
    {
E_1007418c:
        edx = 0u;
    }
    else
    {
E_10074188:
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
E_1007418e:
    if (edx < self + 8u) goto L_100741aa;
E_10074196:
    if (arg1 == 0u)
    {
E_1007419e:
        edx = 0u;
    }
    else
    {
E_1007419a:
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
E_100741a0:
    if (edx <= self + 0x40004u)
    {
        eax = arg1;
        goto L_100741cf;
    }
L_100741aa: ;
E_100741aa:
    if (arg1 == 0u)
    {
        eax = arg1;
    }
    else
    {
E_100741ae:
        t1 = ((uint32_t)(uintptr_t)self->field_0x4);
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
        self->field_0x4 = (void *)(uintptr_t)(arg1);
;
        t2 = ((uint32_t)(uintptr_t)self->field_0x4000c) - 1u;
        t3 = ((uint32_t)(uintptr_t)self->field_0x4000c);
        self->field_0x4000c = (uint32_t)(t2);
;
        if ((int32_t)(t3 - 1u) >= 0)
        {
            eax = t2;
            edx = t1;
        }
        else
        {
            eax = t2;
            edx = t1;
E_100741c5:
            self->field_0x4000c = (uint32_t)(0u);
;
        }
    }
L_100741cf: ;
E_100741cf:
    *out_edx = edx;
    return (uint32_t)(eax);
}
