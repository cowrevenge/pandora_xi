/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLoots_OnOK_10203350.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uint32_t YkWndPartyLoots_OnOK(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x18u), arg1, &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_102033ac;
    }
    eax = t1;
    edx = t2;
    edi = t1;
    ebx = in_ebx;
L_1020336b: ;
    ecx = edi + 2u;
    esi = arg2;
L_10203370: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx)) != xi_ld8(XI_PTR(unsigned char *, esi)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx)) < xi_ld8(XI_PTR(unsigned char *, esi));
        goto L_10203398;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
    if ((uint8_t)edx == 0u) goto L_10203394;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        goto L_10203398;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
    if ((uint8_t)edx != 0u)
    {
        ecx = ecx + 2u;
        esi = esi + 2u;
        goto L_10203370;
    }
L_10203394: ;
    ecx = 0u;
L_1020339d: ;
    if (ecx == 0u) goto L_102033b5;
    *out_eax = eax;
    *out_edx = edx;
    t3 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        edi = t3;
        goto L_1020336b;
    }
    edx = t4;
L_102033ac: ;
    *out_edx = edx;
    return 0u;
L_10203398: ;
    ecx = -cf + 1u - cf;
    goto L_1020339d;
L_102033b5: ;
    *out_edx = edx;
    return edi;
}
