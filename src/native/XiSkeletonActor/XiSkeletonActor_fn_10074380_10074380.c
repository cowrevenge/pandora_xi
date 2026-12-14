/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_10074380_10074380.h"

uint32_t XiSkeletonActor_fn_10074380(uint32_t pnx_entry, struct XiSkeletonActor *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x10074388u: eax = in_eax; self = XI_CAST(struct XiSkeletonActor *, in_ecx); edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074388;
    case 0x1007438fu: eax = in_eax; self = XI_CAST(struct XiSkeletonActor *, in_ecx); edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007438f;
    case 0x1007439eu: eax = in_eax; self = XI_CAST(struct XiSkeletonActor *, in_ecx); edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007439e;
    case 0x100743aau: eax = in_eax; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100743aa;
    case 0x100743aeu: eax = in_eax; self = XI_CAST(struct XiSkeletonActor *, in_ecx); edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100743ae;
    case 0x100743bbu: eax = in_eax; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100743bb;
    case 0x100743bfu: eax = in_eax; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100743bf;
    default: break;
    }
E_10074380:
    if ((self->field_0x14) == 0u)
    {
        eax = (self->field_0x14);
        edx = in_edx;
        goto L_100743bf;
    }
    eax = (self->field_0x14);
E_10074388:
    if ((self->field_0xc) == 0u) goto L_100743ae;
    edx = (self->field_0xc);
E_1007438f:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (36)) & 0x7fu) != (cow_f2bits(self->field_0x8))) goto L_100743bf;
E_1007439e:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & (cow_f2bits(self->field_0x10))) != edx)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & (cow_f2bits(self->field_0x10));
        goto L_100743bf;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & (cow_f2bits(self->field_0x10));
E_100743aa:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100743ae: ;
E_100743ae:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (36)) & 0x7fu) != (cow_f2bits(self->field_0x8)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (36)) & 0x7fu;
        eax = (self->field_0x8);
        goto L_100743bf;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (36)) & 0x7fu;
    eax = (self->field_0x8);
E_100743bb:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100743bf: ;
E_100743bf:
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
