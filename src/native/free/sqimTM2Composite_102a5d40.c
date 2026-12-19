/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2Composite_102a5d40.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"

void sqimTM2Composite(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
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
    case 0x102a5d59u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5d59;
    case 0x102a5d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5d63;
    case 0x102a5d6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5d6d;
    case 0x102a5d72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5d72;
    case 0x102a5d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5d7b;
    case 0x102a5d81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5d81;
    case 0x102a5d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5d8e;
    case 0x102a5d98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5d98;
    case 0x102a5da0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5da0;
    case 0x102a5dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5dad;
    case 0x102a5db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5db2;
    case 0x102a5ddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a5ddb;
    default: break;
    }
E_102a5d40:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) != 1u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102a5ddb;
    }
E_102a5d59:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != xi_ld32(XI_PTR(unsigned char *, arg2) + (28)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        edx = in_edx;
        goto L_102a5ddb;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_102a5d63:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) != xi_ld32(XI_PTR(unsigned char *, arg2) + (32)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
        goto L_102a5ddb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
E_102a5d6d:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) != 1u) goto L_102a5ddb;
E_102a5d72:
    if ((int32_t)eax <= 0) goto L_102a5db2;
    edx = 0u;
    edi = 0u;
L_102a5d7b: ;
E_102a5d7b:
    if ((int32_t)ecx <= 0) goto L_102a5da0;
    eax = 0u;
L_102a5d81: ;
E_102a5d81:
    if (xi_ld8(XI_PTR(unsigned char *, eax + edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (40)))) == 0u)
    {
        ecx = eax + edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
E_102a5d8e:
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (40))))));
    }
E_102a5d98:
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = eax + 1u;
        goto L_102a5d81;
    }
L_102a5da0: ;
E_102a5da0:
    if ((int32_t)(edx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (32)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        edx = edx + 1u;
        edi = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_102a5d7b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_102a5dad:
L_102a5db2: ;
E_102a5db2:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = sqMemFree(t1, 0x103bde10u, 0x26du, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(XI_PTR(unsigned char *, arg1) + (20), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (20)) | 1u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t3));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102a5ddb: ;
E_102a5ddb:
    *out_ebx = 1u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103bddd0u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_ebx = 1u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    sq_debug_printf(0x103bddb4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    *out_ebx = 1u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-40)));
    sq_debug_printf(0x103bdd98u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
