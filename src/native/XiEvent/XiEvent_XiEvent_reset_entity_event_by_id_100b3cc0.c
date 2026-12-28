/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_reset_entity_event_by_id_100b3cc0.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_XiEvent_begin_frame_stack_100b37d0.h"

uint32_t XiEvent_XiEvent_reset_entity_event_by_id(uint32_t pnx_entry, struct XiEvent *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100b3cd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3cd5;
    case 0x100b3cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3cdb;
    case 0x100b3cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3cec;
    case 0x100b3cf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3cf2;
    case 0x100b3cffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3cff;
    case 0x100b3d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d05;
    case 0x100b3d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d12;
    case 0x100b3d18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d18;
    case 0x100b3d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d26;
    case 0x100b3d2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d2c;
    case 0x100b3d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d39;
    case 0x100b3d3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d3f;
    case 0x100b3d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d49;
    case 0x100b3d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b3d4f;
    default: break;
    }
E_100b3cc0:
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = SearchUniqueID(arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100b3cdb;
    }
    eax = t1;
E_100b3cd5:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3cdb: ;
E_100b3cdb:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = SearchUniqueID(arg2, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    if (t4 != 0u)
    {
        eax = t4;
        goto L_100b3cf2;
    }
    eax = t4;
E_100b3cec:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3cf2: ;
E_100b3cf2:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u));
        goto L_100b3d05;
    }
E_100b3cff:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3d05: ;
E_100b3d05:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
        goto L_100b3d18;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
E_100b3d12:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3d18: ;
E_100b3d18:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 7u & 1u) goto L_100b3d2c;
E_100b3d26:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3d2c: ;
E_100b3d2c:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u;
        goto L_100b3d3f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u;
E_100b3d39:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3d3f: ;
E_100b3d3f:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (288)) < 0) goto L_100b3d4f;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (288));
E_100b3d49:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100b3d4f: ;
E_100b3d4f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (XiEvent_XiEvent_begin_frame_stack(xi_ld32(XI_PTR(unsigned char *, ecx) + (212)), arg2, arg3, arg4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t5;
    return eax;
}
