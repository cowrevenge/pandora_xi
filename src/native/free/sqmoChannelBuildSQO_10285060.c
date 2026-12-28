/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelBuildSQO_10285060.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoBuildFrameChannel_102851e0.h"
#include "sqmoBuildKeyChannel_10285300.h"
#include "sqmoBuildPlaybackChannel_10285410.h"

uint32_t sqmoChannelBuildSQO(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028506fu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1028506f;
    case 0x10285079u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10285079;
    case 0x10285083u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10285083;
    case 0x1028508du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1028508d;
    case 0x102850b0u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_102850b0;
    case 0x102850b5u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_102850b5;
    case 0x102850deu: eax = (*out_eax); edi = machine_edi; goto E_102850de;
    case 0x102850e5u: eax = (*out_eax); edi = machine_edi; goto E_102850e5;
    case 0x102850f5u: eax = (*out_eax); edi = machine_edi; goto E_102850f5;
    case 0x10285105u: eax = (*out_eax); edi = machine_edi; goto E_10285105;
    case 0x10285115u: eax = (*out_eax); edi = machine_edi; goto E_10285115;
    case 0x1028513cu: eax = (*out_eax); edi = machine_edi; goto E_1028513c;
    case 0x10285163u: eax = (*out_eax); edi = machine_edi; goto E_10285163;
    case 0x1028518fu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1028518f;
    default: break;
    }
E_10285060:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0x53u) goto L_1028518f;
E_1028506f:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) != 0x51u) goto L_1028518f;
E_10285079:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) != 0x4cu) goto L_1028518f;
E_10285083:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (3)) != 0x45u) goto L_1028518f;
E_1028508d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 4u, 1u, arg1 + 4u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!((uint32_t)(uintptr_t)(self) & 1u))
    {
        eax = t1;
        edx = t3;
        edi = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
E_102850b0:
        edi = 1u;
    }
E_102850b5:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, eax, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if (arg1 - 0x50001u > 8u)
    {
        eax = t4;
        goto L_10285163;
    }
    eax = t4;
E_102850de:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x102851b4u + arg1 * 4u - 0x140004u));
    switch (t5 - XI_RD)
    {
    case 0x102850e5u: goto L_102850e5;
    case 0x102850f5u: goto L_102850f5;
    case 0x10285105u: goto L_10285105;
    case 0x10285115u: goto L_10285115;
    case 0x1028513cu: goto L_1028513c;
    case 0x10285163u: goto L_10285163;
    default: XI_TRAP(0x102850deu, "switch");
    }
    return 0;
L_102850e5: ;
E_102850e5:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t14 = sqmoBuildFrameChannel(0u, eax, edi, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), eax, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return t14;
L_102850f5: ;
E_102850f5:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t13 = sqmoBuildKeyChannel(0u, eax, edi, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), eax, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return t13;
L_10285105: ;
E_10285105:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t12 = sqmoBuildPlaybackChannel(0u, eax, edi, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0xcu), eax, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return t12;
L_10285115: ;
E_10285115:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x123u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = arg1 - 0x50001u;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b7aa0u));
    pnx_esp = pnx_sp0_src - 0x14u;
    sq_debug_printf(0x103b7aa0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0u;
L_1028513c: ;
E_1028513c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x126u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = arg1 - 0x50001u;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b7a60u));
    pnx_esp = pnx_sp0_src - 0x14u;
    sq_debug_printf(0x103b7a60u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0u;
L_10285163: ;
E_10285163:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x117u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
    *out_ecx = arg1 - 0x50001u;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b7a30u));
    pnx_esp = pnx_sp0_src - 0x18u;
    sq_debug_printf(0x103b7a30u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0u;
L_1028518f: ;
E_1028518f:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103b7a04u));
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = sq_debug_printf(0x103b7a04u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b79dcu));
    pnx_esp = pnx_sp0_src - 0x14u;
    sq_debug_printf(0x103b79dcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}
