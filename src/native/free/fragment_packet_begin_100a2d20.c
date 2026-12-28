/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fragment_packet_begin_100a2d20.h"
#include "fragment_packet_begin_shared_step_100a2c30.h"
#include "getMOTDSigForLang_100a29f0.h"
#include "ntTimeGetSec_wrapper_a_100a2be0.h"

uint32_t fragment_packet_begin(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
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
    case 0x100a2d3cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d3c;
    case 0x100a2d42u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d42;
    case 0x100a2d48u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d48;
    case 0x100a2d4fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d4f;
    case 0x100a2d53u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d53;
    case 0x100a2d57u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d57;
    case 0x100a2d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d5e;
    case 0x100a2d78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d78;
    case 0x100a2d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d7f;
    case 0x100a2d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d8b;
    case 0x100a2d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2d9c;
    case 0x100a2da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2da3;
    case 0x100a2dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2dad;
    case 0x100a2db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100a2db8;
    default: break;
    }
E_100a2d20:
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st8(XI_PTRP(unsigned char *, self) + (89), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (5))));
    if (xi_ld32(self + (72)) == 0u)
    {
        eax = xi_ld32(self + (72));
    }
    else
    {
        eax = xi_ld32(self + (72));
E_100a2d3c:
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (5))));
    }
E_100a2d42:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (6)) != 2u)
    {
        edx = in_edx;
    }
    else
    {
E_100a2d48:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (5)) < -3)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
            edx = in_edx;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
E_100a2d4f:
            if ((int8_t)eax <= -2) goto L_100a2d57;
E_100a2d53:
            if ((uint8_t)eax != 1u)
            {
                edx = in_edx;
                goto L_100a2d78;
            }
L_100a2d57: ;
E_100a2d57:
            if (xi_ld32(self + (72)) == 0u)
            {
                eax = xi_ld32(self + (72));
                edx = in_edx;
            }
            else
            {
                eax = xi_ld32(self + (72));
E_100a2d5e:
                t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
                xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t1));
                esi = arg1 + 0x1cu;
                edi = xi_ld32(self + (72)) + 0x1cu;
                ecx = 9u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                edx = t1;
            }
        }
    }
L_100a2d78: ;
E_100a2d78:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (5)) < 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
        goto L_100a2db8;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
E_100a2d7f:
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (uint32_t)(uintptr_t)(fragment_packet_begin_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_100a2db8;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_100a2d8b:
    t5 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (4));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = t5;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = ntTimeGetSec_wrapper_a(XI_CAST(unsigned char *, ecx), t5, 0u, 0u);
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100a2db8;
    }
    edx = t7;
E_100a2d9c:
    if (xi_ld32(self + (76)) == 0u)
    {
        eax = xi_ld32(self + (76));
    }
    else
    {
        eax = xi_ld32(self + (76));
E_100a2da3:
        t8 = xi_ld32(self + (72));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(arg1));
        eax = t9;
    }
E_100a2dad:
    xi_st8(self + (88), (uint8_t)(0xeu));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_100a2db8: ;
E_100a2db8:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t10 = (uint32_t)(uintptr_t)((getMOTDSigForLang(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t10 & 0xffffff00u;
    return eax;
}
