/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_fn_100b3dc0_100b3dc0.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_XiEvent_push_frame_100b3830.h"

uint32_t XiEvent_fn_100b3dc0(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100b3dd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100b3dd1;
    case 0x100b3dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100b3dd5;
    case 0x100b3de2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100b3de2;
    case 0x100b3de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100b3de6;
    case 0x100b3df4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100b3df4;
    case 0x100b3df8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100b3df8;
    case 0x100b3e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100b3e02;
    case 0x100b3e06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100b3e06;
    default: break;
    }
E_100b3dc0:
    *out_eax = arg1;
    t1 = SearchUniqueID(arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100b3dd5;
    }
    eax = t1;
E_100b3dd1:
    return 0xffffffffu;
L_100b3dd5: ;
E_100b3dd5:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
        goto L_100b3de6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
E_100b3de2:
    return 0xffffffffu;
L_100b3de6: ;
E_100b3de6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u;
        goto L_100b3df8;
    }
E_100b3df4:
    return 0xffffffffu;
L_100b3df8: ;
E_100b3df8:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (288)) < 0) goto L_100b3e06;
E_100b3e02:
    return 0xffffffffu;
L_100b3e06: ;
E_100b3e06:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = XiEvent_XiEvent_push_frame(XI_CAST(struct XiEvent *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))), arg2);
    return t2;
    return eax;
}
