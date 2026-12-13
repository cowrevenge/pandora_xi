/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a91a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_fn_100a91a0_100a91a0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "XiAtelBuff_SubLockStatus_100a4160.h"

void XiControlActor_fn_100a91a0(uint32_t pnx_entry, struct XiControlActor *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x100a91abu: in_eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91ab;
    case 0x100a91b4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91b4;
    case 0x100a91bbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91bb;
    case 0x100a91bdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91bd;
    case 0x100a91c4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91c4;
    case 0x100a91cdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91cd;
    case 0x100a91d1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91d1;
    case 0x100a91d5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91d5;
    case 0x100a91dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91df;
    case 0x100a91e6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91e6;
    case 0x100a91e9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct XiControlActor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a91e9;
    default: break;
    }
E_100a91a0:
    if ((self->field_0x20) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (self->field_0x20);
E_100a91ab:
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = CXiSchStatus_GetCasterAtelBuf(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_edx);
        t2 = machine_edx;
        if (t1 == 0u)
        {
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
E_100a91b4:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (XiAtelBuff_SubLockStatus(XI_CAST(unsigned char *, eax), eax), 0u);
            t3 = machine_edx;
            edx = t3;
        }
E_100a91bb:
        esi = 0u;
L_100a91bd: ;
E_100a91bd:
        if ((self->field_0x20) == 0u)
        {
            ecx = (self->field_0x20);
E_100a91cd:
            eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x24);
        }
        else
        {
            ecx = (self->field_0x20);
E_100a91c4:
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (30));
        }
E_100a91d1:
        if ((int32_t)esi >= (int32_t)eax) goto L_100a91e9;
E_100a91d5:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = CXiSchStatus_GetTargetAtelBuf(0u, XI_CAST(unsigned char *, ecx), esi, eax, ecx, edx, &pnx_callee_edx, &pnx_callee_esi);
        t5 = machine_edx;
        if (t4 == 0u)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
E_100a91df:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (XiAtelBuff_SubLockStatus(XI_CAST(unsigned char *, eax), eax), 0u);
            t6 = machine_edx;
            edx = t6;
        }
E_100a91e6:
        esi = esi + 1u;
        goto L_100a91bd;
    }
L_100a91e9: ;
E_100a91e9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (ActorHandle_Destructor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u)), 0u);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    ActorHandle_Destructor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 8u)); return;
    return;
}
