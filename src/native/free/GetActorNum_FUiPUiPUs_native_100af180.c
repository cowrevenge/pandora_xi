/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetActorNum_FUiPUiPUs_native_100af180.h"
#include "XiAtelMess_fn_100e8df0_100e8df0.h"
#include "XiEvent_find_group_member_index_100ae9e0.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "gcZoneCharID_100fc510.h"

uint32_t GetActorNum_FUiPUiPUs_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100af193u: edx = (*out_edx); goto E_100af193;
    case 0x100af1a2u: edx = (*out_edx); goto E_100af1a2;
    case 0x100af1bfu: edx = (*out_edx); goto E_100af1bf;
    case 0x100af1c8u: edx = (*out_edx); goto E_100af1c8;
    case 0x100af1d1u: edx = (*out_edx); goto E_100af1d1;
    case 0x100af1dau: edx = (*out_edx); goto E_100af1da;
    case 0x100af1e3u: edx = (*out_edx); goto E_100af1e3;
    case 0x100af1ecu: edx = (*out_edx); goto E_100af1ec;
    case 0x100af1f1u: edx = (*out_edx); goto E_100af1f1;
    case 0x100af1fau: eax = (*out_eax); edx = (*out_edx); goto E_100af1fa;
    case 0x100af201u: eax = (*out_eax); edx = (*out_edx); goto E_100af201;
    case 0x100af204u: eax = (*out_eax); edx = (*out_edx); goto E_100af204;
    case 0x100af21bu: edx = (*out_edx); goto E_100af21b;
    case 0x100af21eu: eax = (*out_eax); edx = (*out_edx); goto E_100af21e;
    case 0x100af224u: eax = (*out_eax); edx = (*out_edx); goto E_100af224;
    case 0x100af22bu: eax = (*out_eax); edx = (*out_edx); goto E_100af22b;
    case 0x100af22eu: eax = (*out_eax); edx = (*out_edx); goto E_100af22e;
    case 0x100af245u: edx = (*out_edx); goto E_100af245;
    default: break;
    }
E_100af180:
    if (arg1 - 0x7fffffc0u > 0x35u) goto L_100af245;
E_100af193:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100af25cu + xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100af1a2u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af1a2;
    case 0x100af1bfu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af1bf;
    case 0x100af1c8u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af1c8;
    case 0x100af1d1u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af1d1;
    case 0x100af1dau: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af1da;
    case 0x100af1e3u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af1e3;
    case 0x100af1ecu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af1ec;
    case 0x100af1f1u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af1f1;
    case 0x100af21bu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100af284u + arg1 - 0x7fffffc0u)); goto L_100af21b;
    case 0x100af245u: goto L_100af245;
    default: XI_TRAP(0x100af19bu, "switch");
    }
    return 0;
L_100af1a2: ;
E_100af1a2:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, t12) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t14));
    *out_eax = t14;
    t15 = (gcZoneActIndex((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)((uint16_t)t15));
    return (t15 & 0xffffff00u) | 1u;
L_100af1bf: ;
E_100af1bf:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (XiEvent_find_group_member_index(arg1 - 0x7fffffc0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t9;
L_100af1fa: ;
E_100af1fa:
    if (eax != 0u) goto L_100af204;
E_100af201:
    return eax & 0xffffff00u;
L_100af1c8: ;
E_100af1c8:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (XiEvent_find_group_member_index(arg1 - 0x7fffffc0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t7;
L_100af224: ;
E_100af224:
    if (eax != 0u) goto L_100af22e;
E_100af22b:
    return eax & 0xffffff00u;
L_100af1d1: ;
E_100af1d1:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (XiEvent_find_group_member_index(arg1 - 0x7fffffc0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t6;
    goto L_100af1fa;
L_100af1da: ;
E_100af1da:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (XiEvent_find_group_member_index(arg1 - 0x7fffffc0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t5;
    goto L_100af224;
L_100af1e3: ;
E_100af1e3:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (XiEvent_find_group_member_index(arg1 - 0x7fffffc0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t4;
    goto L_100af1fa;
L_100af1ec: ;
E_100af1ec:
    eax = arg1 + 0x40u;
L_100af21e: ;
E_100af21e:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (XiAtelMess_fn_100e8df0(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t3;
    goto L_100af224;
L_100af1f1: ;
E_100af1f1:
    *out_eax = arg1 + 0x44u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (XiAtelMess_fn_100e8df0(arg1 + 0x44u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t2;
    goto L_100af1fa;
L_100af204: ;
E_100af204:
    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t10));
    t11 = xi_ld16(XI_PTR(unsigned char *, eax) + (24));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)((uint16_t)t11));
    return (((eax & 0xffff0000u) | t11) & 0xffffff00u) | 1u;
L_100af21b: ;
E_100af21b:
    eax = arg1 + 0x48u;
    goto L_100af21e;
L_100af22e: ;
E_100af22e:
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (24))));
    return (arg3 & 0xffffff00u) | 1u;
L_100af245: ;
E_100af245:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg1));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(arg1 & 0x3ffu));
    return (arg1 & 0x300u) | 1u;
    return eax;
}
