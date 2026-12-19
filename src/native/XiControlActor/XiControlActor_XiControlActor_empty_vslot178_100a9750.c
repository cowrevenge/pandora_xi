/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_empty_vslot178_100a9750.h"
#include "XiControlActor_XiControlActor_start_magic_resource_read_100a98d0.h"

void XiControlActor_XiControlActor_empty_vslot178(uint32_t pnx_entry, struct XiControlActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x100a975bu: eax = in_eax; self = XI_CAST(struct XiControlActor *, (*out_ecx)); in_edx = (*out_edx); goto E_100a975b;
    case 0x100a976eu: eax = in_eax; self = XI_CAST(struct XiControlActor *, (*out_ecx)); in_edx = (*out_edx); goto E_100a976e;
    case 0x100a9775u: eax = in_eax; self = XI_CAST(struct XiControlActor *, (*out_ecx)); in_edx = (*out_edx); goto E_100a9775;
    case 0x100a9788u: eax = in_eax; self = XI_CAST(struct XiControlActor *, (*out_ecx)); in_edx = (*out_edx); goto E_100a9788;
    case 0x100a978fu: eax = in_eax; self = XI_CAST(struct XiControlActor *, (*out_ecx)); in_edx = (*out_edx); goto E_100a978f;
    case 0x100a9794u: eax = in_eax; self = XI_CAST(struct XiControlActor *, (*out_ecx)); in_edx = (*out_edx); goto E_100a9794;
    default: break;
    }
E_100a9750:
    if (arg_0x4 < 0x800u)
    {
        eax = arg_0x4;
        goto L_100a976e;
    }
    eax = arg_0x4;
E_100a975b:
    arg_0x4 = (uint32_t)(eax + 0x14b07u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    XiControlActor_XiControlActor_start_magic_resource_read(XI_PTRP(struct XiControlActor *, self), arg_0x4, arg_0x8, arg_0xc, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
L_100a976e: ;
E_100a976e:
    if (eax < 0x600u) goto L_100a9788;
E_100a9775:
    arg_0x4 = (uint32_t)(eax + 0xe739u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    XiControlActor_XiControlActor_start_magic_resource_read(XI_PTRP(struct XiControlActor *, self), arg_0x4, arg_0x8, arg_0xc, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
L_100a9788: ;
E_100a9788:
    if (eax >= 0x200u)
    {
E_100a978f:
        eax = eax + 0xb2b3u;
    }
E_100a9794:
    arg_0x4 = (uint32_t)(eax + 0xf3cu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    XiControlActor_XiControlActor_start_magic_resource_read(XI_PTRP(struct XiControlActor *, self), arg_0x4, arg_0x8, arg_0xc, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
}
