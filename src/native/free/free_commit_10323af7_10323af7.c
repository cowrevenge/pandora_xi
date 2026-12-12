/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323af7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_commit_10323af7_10323af7.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_get_osfhandle_10320c66_10320c66.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uint32_t free_commit_10323af7(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x10323b06u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b06;
    case 0x10323b26u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b26;
    case 0x10323b36u: eax = machine_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b36;
    case 0x10323b48u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b48;
    case 0x10323b52u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b52;
    case 0x10323b54u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b54;
    case 0x10323b58u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b58;
    case 0x10323b5fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b5f;
    case 0x10323b6du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b6d;
    case 0x10323b78u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b78;
    case 0x10323b86u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10323b86;
    default: break;
    }
E_10323af7:
    if (arg1 >= (XI_GLOBAL(uint32_t, 0x109f83e0u)))
    {
        eax = in_eax;
        goto L_10323b78;
    }
E_10323b06:
    if (!(xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        goto L_10323b78;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
E_10323b26:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10320d4fu)(arg1);
    t1 = machine_edx;
    if (!(xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        ecx = arg1;
        edx = t1;
        esi = (arg1 & 0x1fu) * 0x24u;
        goto L_10323b5f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    edx = t1;
E_10323b36:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t2 = (free_get_osfhandle_10320c66(arg1, arg1, edx, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    *out_ecx = arg1;
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032929cu)))(t2);   /* kernel32.dll!FlushFileBuffers */
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
E_10323b52:
        esi = 0u;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
E_10323b48:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t7 = ((uint32_t (*)(void))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)))();   /* kernel32.dll!GetLastError */
        t8 = in_ecx;
        t9 = machine_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = t7;
    }
E_10323b54:
    if (esi == 0u) goto L_10323b6d;
E_10323b58:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = (free_doserrno_10319c92(eax, ecx, edx, &pnx_callee_eax), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t10) + (0), (uint32_t)(esi));
    eax = t10;
    ecx = t11;
    edx = t12;
L_10323b5f: ;
E_10323b5f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = (free_errno_10319c89(eax, ecx, edx, &pnx_callee_eax), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t13) + (0), (uint32_t)(9u));
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = 0xffffffffu;
L_10323b6d: ;
E_10323b6d:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (free_unlock_fhandle_10320dae(arg1, edx, edx, &pnx_callee_edx), 0u);
    eax = esi;
L_10323b86: ;
E_10323b86:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10323b78: ;
E_10323b78:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = (uint32_t)(uintptr_t)((free_errno_10319c89(eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    xi_st32(XI_PTR(unsigned char *, t16) + (0), (uint32_t)(9u));
    eax = 0xffffffffu;
    goto L_10323b86;
    return eax;
}
