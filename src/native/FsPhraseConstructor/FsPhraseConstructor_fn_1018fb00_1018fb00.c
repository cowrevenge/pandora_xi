/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

uint32_t FsPhraseConstructor_fn_1018fb00(uint32_t pnx_entry, struct FsPhraseConstructor *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1018fb0eu: self = XI_CAST(struct FsPhraseConstructor *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018fb0e;
    case 0x1018fb13u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018fb13;
    case 0x1018fb1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018fb1e;
    case 0x1018fb27u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018fb27;
    case 0x1018fb28u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018fb28;
    default: break;
    }
E_1018fb00:
    if ((int32_t)arg3 <= 0)
    {
        eax = 0u;
    }
    else
    {
E_1018fb0e:
        eax = 0u;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        esi = 0u;
L_1018fb13: ;
E_1018fb13:
        t1 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
        *out_eax = t1;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = FsPhraseConstructor_fn_1018fa80(t1, 0u, edx, edx, &pnx_callee_edx);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
E_1018fb1e:
        if ((int32_t)(eax + esi) < (int32_t)arg3)
        {
            esi = eax + esi;
            goto L_1018fb13;
        }
E_1018fb27: ;
    }
E_1018fb28:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
    return eax;
}
