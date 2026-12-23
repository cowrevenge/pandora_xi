/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_GetRowInfo_101c8150.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "DmsgText_do_GetRowInfo_shared_step_101c5b90.h"
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "XiAtelMess_do_readFile_101c5a70.h"

uint32_t DmsgText_do_GetRowInfo(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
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
    uint32_t t19;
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
    case 0x101c8169u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101c8169;
    case 0x101c816eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c816e;
    case 0x101c8172u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c8172;
    case 0x101c817au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c817a;
    case 0x101c817eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c817e;
    case 0x101c818du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_101c818d;
    case 0x101c818fu: edx = (*out_edx); ebx = machine_ebx; goto E_101c818f;
    case 0x101c8196u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c8196;
    case 0x101c81a0u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101c81a0;
    case 0x101c81a5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c81a5;
    case 0x101c81a9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c81a9;
    case 0x101c81b2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c81b2;
    case 0x101c81b6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c81b6;
    case 0x101c81c5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_101c81c5;
    case 0x101c81ceu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c81ce;
    case 0x101c81dbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c81db;
    case 0x101c81efu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c81ef;
    case 0x101c81f5u: edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101c81f5;
    default: break;
    }
E_101c8150:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (arg_0x4 != xi_ld32(self + (80)))
    {
        eax = xi_ld32(self + (80));
        ebx = arg_0x4;
        goto L_101c81a0;
    }
    eax = xi_ld32(self + (80));
E_101c8169:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = (uint32_t)(uintptr_t)(DmsgText_do_GetRowInfo_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101c816e:
    if (eax == 0u) goto L_101c8196;
E_101c8172:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = (uint32_t)(uintptr_t)(XiAtelMess_do_FileMngFindFileNumKind1(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), 0u, in_edi, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101c817a:
    if (eax != 0u)
    {
E_101c817e:
        t5 = xi_ld32(self + (88));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
        t6 = xi_ld32(self + (84));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (XiAtelMess_do_InvertBytes((unsigned char *)(uintptr_t)(uintptr_t)(self), t6, t5, eax, (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        edx = t7;
    }
L_101c818d: ;
E_101c818d:
L_101c818f: ;
E_101c818f:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0u;
L_101c8196: ;
E_101c8196:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return xi_ld32(self + (84));
L_101c81a0: ;
E_101c81a0:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t8 = (uint32_t)(uintptr_t)(DmsgText_do_GetRowInfo_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101c81a5:
    if (eax == 0u) goto L_101c81ce;
E_101c81a9:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t10 = (uint32_t)(uintptr_t)(XiAtelMess_do_FileMngFindFileNumKind1(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), 0u, in_edi, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101c81b2:
    if (eax == 0u) goto L_101c818d;
E_101c81b6:
    t12 = xi_ld32(self + (88));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    t13 = xi_ld32(self + (84));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
    *out_edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (XiAtelMess_do_InvertBytes((unsigned char *)(uintptr_t)(uintptr_t)(self), t13, t12, eax, (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    edx = t14;
E_101c81c5:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0u;
L_101c81ce: ;
E_101c81ce:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    DmsgText_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), ebx, (uint32_t *)(uintptr_t)(out_edx));
E_101c81db:
    t15 = xi_ld32(self + (88));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    t16 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
    t17 = xi_ld32(self + (84));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
    *out_eax = t16;
    *out_edx = t15;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t18 = (uint32_t)(uintptr_t)(XiAtelMess_do_readFile(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), t17, t16, t15, in_ebp, ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101c81ef:
    if ((int32_t)eax < 0) goto L_101c818f;
E_101c81f5:
    xi_st32(self + (80), (uint32_t)(ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0u;
    return eax;
}
