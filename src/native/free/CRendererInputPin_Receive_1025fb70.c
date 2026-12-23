/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_Receive_1025fb70.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"
#include "CBaseRenderer_NotifyEndOfStream_1025f4b0.h"

uint32_t CRendererInputPin_Receive(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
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
    case 0x1025fb9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1025fb9d;
    case 0x1025fba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1025fba7;
    case 0x1025fbb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fbb8;
    case 0x1025fbcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fbca;
    case 0x1025fbd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fbd1;
    case 0x1025fbdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fbdb;
    case 0x1025fbe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fbe2;
    case 0x1025fbecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fbec;
    case 0x1025fc00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fc00;
    case 0x1025fc0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fc0f;
    case 0x1025fc16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fc16;
    case 0x1025fc1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fc1b;
    case 0x1025fc22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fc22;
    case 0x1025fc26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025fc26;
    case 0x1025fc2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1025fc2d;
    default: break;
    }
E_1025fb70:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327840u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (64))) + (0));
    *out_edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (64))) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (64));
    t4 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (156))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t1));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    edi = t4;
E_1025fb9d:
    if ((int32_t)eax >= 0)
    {
        ebx = eax;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        ebx = eax;
E_1025fba7:
        t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (64)) + 0x7cu;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
        arg_0x4 = (uint32_t)(t8);
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t8));   /* kernel32.dll!EnterCriticalSection */
        t9 = (*out_edx);
        edx = t9;
        ebp = t8;
E_1025fbb8:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (-112))) + (20)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-112));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (-112))) + (20));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-112));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (-112))) + (20));
E_1025fbca:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (9)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (9));
            }
            else
            {
E_1025fbd1:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (64))) + (96)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (64))) + (96));
                    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (64))) + (96));
                    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
E_1025fbdb:
                    if (xi_ld8(XI_PTR(unsigned char *, edi) + (-116)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (-116));
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (-116));
E_1025fbe2:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                        t10 = CBaseFilter_NotifyEvent(XI_CAST(unsigned char *, ecx), 3u, ebx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
                        t11 = (*out_ecx);
                        t12 = (*out_edx);
                        eax = t10;
                        ecx = t11;
                        edx = t12;
E_1025fbec:
                        t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (64)) + 0x94u;
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
                        arg_0x8 = (uint32_t)(t13);
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t13));   /* kernel32.dll!EnterCriticalSection */
                        t14 = (*out_edx);
                        edx = t14;
                        esi = t13;
E_1025fc00:
                        t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
                        xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
                        if (xi_ld32(XI_PTR(unsigned char *, t15) + (100)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, t15) + (100));
                            ecx = t15;
                        }
                        else
                        {
                            ecx = t15;
E_1025fc0f:
                            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (116)) != 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
                            }
                            else
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
E_1025fc16:
                                *out_eax = eax;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                                t16 = CBaseRenderer_NotifyEndOfStream(XI_CAST(unsigned char *, ecx), ebx, edi, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                t17 = (*out_ecx);
                                t18 = (*out_edx);
                                eax = t16;
                                ecx = t17;
                                edx = t18;
                            }
                        }
E_1025fc1b:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                        t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!LeaveCriticalSection */
                        t20 = (*out_ecx);
                        t21 = (*out_edx);
                        eax = t19;
                        ecx = t20;
                        edx = t21;
E_1025fc22:
                        xi_st8(XI_PTR(unsigned char *, edi) + (-116), (uint8_t)(1u));
                    }
                }
            }
        }
E_1025fc26:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!LeaveCriticalSection */
        t22 = (*out_edx);
        edx = t22;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1025fc2d:
    t23 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t23));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return ebx;
    return eax;
}
