/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_DoTerm_100f1c40.h"
#include "FFMsg_MsgOperation_DoStep_100f2c80.h"
#include "FFMsg_MsgOperation_dtor_100f2a40.h"
#include "FFPMsg_Ctrl_DoPause_100f1e70.h"
#include "operator_delete_10311bf0.h"

uint32_t FFPMsg_Ctrl_DoTerm(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t20;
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
    case 0x100f1c5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1c5a;
    case 0x100f1c63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1c63;
    case 0x100f1c6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1c6e;
    case 0x100f1c74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1c74;
    case 0x100f1c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1c80;
    case 0x100f1c83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1c83;
    case 0x100f1c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1c8b;
    case 0x100f1c9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1c9b;
    case 0x100f1ca5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1ca5;
    case 0x100f1cb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1cb5;
    case 0x100f1cbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1cbf;
    case 0x100f1ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1ccf;
    case 0x100f1ce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1ce3;
    case 0x100f1ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1ce9;
    case 0x100f1cf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1cf0;
    default: break;
    }
E_100f1c40:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(FFPMsg_Ctrl_DoPause(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebx, edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st8(self + (7), (uint8_t)((uint8_t)(xi_ld8(self + (7)) + 1u)));
    if (xi_ld32(self + (40)) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_100f1c83;
    }
    eax = t1;
    ecx = xi_ld32(self + (40));
    edx = t3;
E_100f1c5a:
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f1c80;
L_100f1c63: ;
E_100f1c63:
    *out_ebx = 0u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = FFMsg_MsgOperation_DoStep(0u, XI_CAST(unsigned char *, ecx), 1u, in_ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100f1c80;
    }
    eax = t4;
    edx = t5;
E_100f1c6e:
    if ((uint8_t)arg1 == 0u) goto L_100f1cf0;
E_100f1c74:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (40))) + (4184)) != 0u)
    {
        ecx = xi_ld32(self + (40));
        goto L_100f1c63;
    }
L_100f1c80: ;
E_100f1c80:
    xi_st32(self + (40), (uint32_t)(0u));
L_100f1c83: ;
E_100f1c83:
    if (xi_ld32(self + (32)) != 0u)
    {
        edi = xi_ld32(self + (32));
E_100f1c8b:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = (FFMsg_MsgOperation_dtor(XI_CAST(unsigned char *, edi), 0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
E_100f1c9b:
    t11 = xi_ld32(self + (36));
    xi_st32(self + (32), (uint32_t)(0u));
    if (t11 != 0u)
    {
        edi = t11;
E_100f1ca5:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t12 = (FFMsg_MsgOperation_dtor(XI_CAST(unsigned char *, edi), 0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        t15 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_100f1cb5:
    t17 = xi_ld32(self + (28));
    xi_st32(self + (36), (uint32_t)(0u));
    if (t17 != 0u)
    {
        edi = t17;
E_100f1cbf:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t18 = (FFMsg_MsgOperation_dtor(XI_CAST(unsigned char *, edi), 0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    }
E_100f1ccf:
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st16(self + (24), (uint16_t)(0u));
    xi_st8(self + (7), (uint8_t)(0u));
    if ((uint32_t)(uintptr_t)(self) != (XI_GLOBAL(uint32_t, 0x104df908u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df908u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df908u));
E_100f1ce3:
        XI_GLOBAL(uint32_t, 0x104df908u) = (uint32_t)(0u);
;
    }
E_100f1ce9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_100f1cf0: ;
E_100f1cf0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
