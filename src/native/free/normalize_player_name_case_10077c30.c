/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "normalize_player_name_case_10077c30.h"
#include "fn_1031471e_1031471e.h"
#include "tolower_103145e4.h"
#include "toupper_10313bb4.h"

uint32_t normalize_player_name_case(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10077cdc;
    }
    edi = arg_0x4;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        edx = in_edx;
        goto L_10077cdc;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)((uint8_t)eax);
    if ((uint8_t)eax < 0x80u) goto L_10077c59;
    if ((uint8_t)eax <= 0x9fu)
    {
        edx = in_edx;
        goto L_10077cdc;
    }
L_10077c59: ;
    if ((uint8_t)eax < 0xe0u) goto L_10077c61;
    if ((uint8_t)eax <= 0xffu)
    {
        edx = in_edx;
        goto L_10077cdc;
    }
L_10077c61: ;
    t1 = (uint8_t)arg_0x4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(fn_1031471e((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_10077cdc;
    }
    ecx = t3;
    edx = t4;
    esi = t1;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = toupper(XI_CAST(unsigned char *, ecx), esi, 0u, ecx, edi, edx, esi, machine_eax, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t5));
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = 1u;
    edi = edi + 1u;
L_10077c89: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)((uint8_t)t8);
    if ((uint8_t)t8 == 0u)
    {
        eax = (eax & 0xffffff00u) | t8;
        goto L_10077ccc;
    }
    eax = (eax & 0xffffff00u) | t8;
    if ((uint8_t)eax < 0x80u) goto L_10077c9b;
    if ((uint8_t)eax <= 0x9fu) goto L_10077cdc;
L_10077c9b: ;
    if ((uint8_t)eax < 0xe0u) goto L_10077ca3;
    if ((uint8_t)eax <= 0xffu) goto L_10077cdc;
L_10077ca3: ;
    t9 = (uint8_t)arg_0x4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = fn_1031471e(XI_CAST(unsigned char *, ecx), t9, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        edx = t12;
        goto L_10077cdc;
    }
    ecx = t11;
    edx = t12;
    esi = t9;
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = tolower(XI_CAST(unsigned char *, ecx), esi, 0u, ecx, edi, edx, esi, machine_eax, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t13));
    if ((int32_t)(ebx + 1u) < 15)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        ebx = ebx + 1u;
        edi = edi + 1u;
        goto L_10077c89;
    }
    eax = t13;
    edx = t15;
    ebx = ebx + 1u;
L_10077ccc: ;
    if ((int32_t)ebx < 3) goto L_10077cdc;
    if ((int32_t)ebx > 15) goto L_10077cdc;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10077cdc: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
