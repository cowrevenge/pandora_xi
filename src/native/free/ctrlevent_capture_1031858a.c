/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031858a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ctrlevent_capture_1031858a.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t ctrlevent_capture(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1031859eu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031859e;
    case 0x103185adu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103185ad;
    case 0x103185bau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103185ba;
    case 0x103185bfu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103185bf;
    case 0x103185cau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103185ca;
    case 0x103185ceu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103185ce;
    case 0x103185ddu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103185dd;
    case 0x103185e3u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103185e3;
    case 0x103185e6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103185e6;
    default: break;
    }
E_1031858a:
    *out_ebx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, in_ebp, in_ebx, edi, in_edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t1 = (*out_edx);
    if (arg1 != 0u)
    {
        edx = t1;
E_103185ad:
        eax = 0x109b2730u;
        esi = (XI_GLOBAL(uint32_t, 0x109b2730u));
        loc_10 = 0x15u;
    }
    else
    {
        edx = t1;
E_1031859e:
        eax = 0x109b272cu;
        esi = (XI_GLOBAL(uint32_t, 0x109b272cu));
        loc_10 = 2u;
    }
E_103185ba:
    if (esi != 0u)
    {
        edi = loc_10;
E_103185ca:
        if (esi == 1u)
        {
E_103185dd:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            *out_eax = free_unlock_1031d077(1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_edx);
            edx = t7;
        }
        else
        {
E_103185ce:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t3 = free_unlock_1031d077(1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            *out_edx = t5;
            pnx_esp = pnx_sp0_src - 0x10u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(edi));
            t6 = (*out_edx);
            edx = t6;
        }
E_103185e3:
        eax = 1u;
    }
    else
    {
E_103185bf:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        *out_eax = free_unlock_1031d077(1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        eax = 0u;
        edx = t2;
    }
E_103185e6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}
