/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a43b0 */
#define XI_TYPED
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"

/* not converted yet: NetCellFont_AddEntry */
#ifdef XI_JUDGE32
#include "NetCellFont_AddEntry_1011ae10.h"
#ifdef XI_STACK
#define NetCellFont_AddEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(NetCellFont_AddEntry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15)))
#else
#define NetCellFont_AddEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(NetCellFont_AddEntry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t NetCellFont_AddEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define NetCellFont_AddEntry(sp, ...) (NetCellFont_AddEntry)(__VA_ARGS__)
#endif
/* not converted yet: TextInputFiles_GetEntryPtr */
#ifdef XI_JUDGE32
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#define TextInputFiles_GetEntryPtr(a0, a1, a2) (TextInputFiles_GetEntryPtr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void TextInputFiles_GetEntryPtr(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsMPaletteTwoMenu_SetHelp(struct o_101a43b0_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_101a3d00_v7 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (((uint8_t)arg1) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101a43c9;
    }
    if (self->f_4c == self->f_20->f_1dbc)
    {
        goto L_101a4407;
    }
    eax = (uintptr_t)self->f_20;
L_101a43c9:;
    *out_eax = eax;
    t1 = self->f_20;
    t2 = self->f_20->f_1db8;
    t3 = (TextInputFiles_GetEntryPtr((uintptr_t)t1, 0xffffffffu, out_eax), (*out_eax));
    t4 = (*out_ecx);
    t5 = (uint32_t)(((int32_t)((uint32_t)t2 - ((uint32_t)(((int32_t)t2) >> 0x1fu)))) >> 1u);
    *out_ebx = t2;
    *out_eax = t5;
    *out_edx = (uint32_t)(((int32_t)t2) >> 0x1fu);
    t6 = XI_CALL_AT(-12, (uintptr_t)c_101a3d60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(((unsigned char *)&self->a_24[1] + 2)), (uintptr_t)t5, (uintptr_t)t3, (uintptr_t)in_edi, (uintptr_t)in_ebx);
    t7 = (*out_edx);
    *out_edi = (uintptr_t)(((unsigned char *)&self->a_24[1] + 2));
    (((uint32_t)NetCellFont_AddEntry(-20, (uintptr_t)self->f_8, (uintptr_t)(((unsigned char *)&self->a_24[1] + 2)), 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_edx)), 0u);
    t8 = self->f_20->f_1dbc;
    self->f_4c = t8;
L_101a4407:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

#undef NetCellFont_AddEntry
#undef TextInputFiles_GetEntryPtr

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_SetHelp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) FsMPaletteTwoMenu_SetHelp((struct o_101a43b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
