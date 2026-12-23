/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_SendRepaint_1025f750.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

void CBaseRenderer_SendRepaint(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x1025f78au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f78a;
    case 0x1025f794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f794;
    case 0x1025f79eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f79e;
    case 0x1025f7a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f7a5;
    case 0x1025f7aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f7ae;
    case 0x1025f7b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f7b2;
    case 0x1025f7b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f7b7;
    case 0x1025f7b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f7b9;
    case 0x1025f7ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, machine_edi - 0x94u); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025f7ce;
    default: break;
    }
E_1025f750:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327798u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x94u)));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(self + (96)) != 0u)
    {
        eax = xi_ld32(self + (96));
        ecx = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
E_1025f78a:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (24)) == 0u)
        {
            eax = xi_ld32(self + (120));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (24));
        }
        else
        {
            eax = xi_ld32(self + (120));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (24));
E_1025f794:
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (161)) != 0u)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (161));
            }
            else
            {
E_1025f79e:
                if (xi_ld32(self + (112)) != 0u)
                {
                    ecx = xi_ld32(self + (112));
                }
                else
                {
                    ecx = xi_ld32(self + (112));
E_1025f7a5:
                    if (xi_ld32(self + (176)) == 1u)
                    {
E_1025f7ae:
                        if (eax == 0u)
                        {
E_1025f7b7:
                            eax = 0u;
                        }
                        else
                        {
E_1025f7b2:
                            eax = eax + 0xcu;
                        }
E_1025f7b9:
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t4 = (uint32_t)(uintptr_t)(CBaseFilter_NotifyEvent((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, eax, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax)));
                        t5 = (*out_edx);
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t6 = (uint32_t)(uintptr_t)((CBaseRenderer_SetRepaintStatus((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, t5, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                        t7 = (*out_ecx);
                        t8 = (*out_edx);
                        eax = t6;
                        ecx = t7;
                        edx = t8;
                    }
                }
            }
        }
    }
E_1025f7ce:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u)));   /* kernel32.dll!LeaveCriticalSection */
    t10 = (*out_edx);
    t11 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t11));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return;
}
