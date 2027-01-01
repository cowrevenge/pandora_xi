/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_GetEntryPtr_method_1022f150.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "DmsgText_do_GetRowInfo_shared_step_101c5b90.h"
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "XiAtelMess_do_readFile_101c5a70.h"

uint32_t MenuPanelsSubC_do_GetEntryPtr_method(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1022f163u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022f163;
    case 0x1022f167u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022f167;
    case 0x1022f16fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1022f16f;
    case 0x1022f177u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1022f177;
    case 0x1022f199u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1022f199;
    case 0x1022f1abu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1022f1ab;
    case 0x1022f1bbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1022f1bb;
    case 0x1022f1c2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022f1c2;
    case 0x1022f1d0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022f1d0;
    case 0x1022f1d8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022f1d8;
    case 0x1022f1e9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1022f1e9;
    case 0x1022f1f0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022f1f0;
    case 0x1022f1feu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1022f1fe;
    case 0x1022f218u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1022f218;
    case 0x1022f21eu: edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1022f21e;
    case 0x1022f235u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1022f235;
    case 0x1022f237u: edx = (*out_edx); ebx = machine_ebx; goto E_1022f237;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_edx = in_edx;
    t1 = DmsgText_do_GetRowInfo_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), 0u, (uint32_t)(uintptr_t)(self) + 0x78u, (*out_edx), &reg_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_1022f163: ;
    if (eax == 0u) goto L_1022f1c2;
    E_1022f167: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = XiAtelMess_do_FileMngFindFileNumKind1(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), 0u, (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    E_1022f16f: ;
    if (eax == 0u) goto L_1022f235;
    E_1022f177: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(1u));
    XiAtelMess_do_InvertBytes(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), t6, t5, (*out_eax), (pnx_sp0_src - 0x1cu), &reg_ecx, out_edx);
    E_1022f199: ;
    if (arg_0x4 != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u))) goto L_1022f235;
    edx = arg_0x4;
    E_1022f1ab: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
    *out_eax = t7;
    { pnx_callee_eax = (*out_eax); t8 = (DmsgText_GetEntryPtr_method(t7, 2u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    eax = t8;
    E_1022f1bb: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return eax;
L_1022f1c2: ;
    E_1022f1c2: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
        ebx = arg_0x4;
        goto L_1022f1f0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
    ebx = arg_0x4;
    E_1022f1d0: ;
    if (ebx != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u))) goto L_1022f1f0;
    E_1022f1d8: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t10 = (DmsgText_GetEntryPtr_method(t9, 2u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    eax = t10;
    E_1022f1e9: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return eax;
L_1022f1f0: ;
    E_1022f1f0: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    DmsgText_GetRowInfo(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), ebx, out_edx);
    E_1022f1fe: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
    t12 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t13));
    *out_eax = t11;
    { pnx_callee_eax = (*out_eax); t14 = XiAtelMess_do_readFile(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), t13, t12, t11, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t14;
    E_1022f218: ;
    if ((int32_t)eax < 0) goto L_1022f237;
    E_1022f21e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return 0u;
L_1022f235: ;
    E_1022f235: ;
L_1022f237: ;
    E_1022f237: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return 0u;
}
