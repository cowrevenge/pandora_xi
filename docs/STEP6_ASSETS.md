# Step 6: HD assets

Goal: HD models and textures are the default look, retail DATs stay untouched, and every file the HD
pack doesn't have falls back to retail. A setting turns HD off.

## What changes and what doesn't
| part | HD pack | why |
| :-- | :-- | :-- |
| meshes (Os2 characters and gear, Mmb zones, D3m effects) | yes | more polygons: round things round, smooth joints |
| textures (Bp / Bm2) | yes | higher resolution, plus normal and roughness maps |
| skeletons (Sk2) | no, retail | HD meshes bind to the retail bones |
| motions (Mo2) | no, retail | every existing animation keeps working |
| zone layout (Mzb), collision | no, retail | gameplay stays identical |

## Lookup
- The game finds files by number through the VTABLE/FTABLE tables (`XiFileImpl::readNumFile` 0x101c3400,
  `XiFileImpl::getFileName` 0x101c3a90). The hook sits there: for file number N, look in the HD pack first,
  then retail.
- HD pack folder next to the game install: `HD/<file number>/`, holding the files below and a `manifest.json`.
- `manifest.json` per entry: file number, what it replaces (mesh / texture), the hash of the retail DAT it was
  made from, format version. If the retail hash doesn't match the installed DAT, skip the HD entry and load retail.
- Setting: `hd_assets = on | off`, default on. Off means the hook is skipped entirely.

## Formats
- Meshes: glTF 2.0 (`.glb`). Exported straight from Blender.
- Textures: KTX2. BC7 for color, BC5 for normal maps, BC4 for roughness. Mipmaps included.
- Materials: base color, normal, roughness (and metal where needed). These are the same buffers the
  renderer outputs for DLSS (see RENDERER.md), so HD assets feed DLSS directly.

## Mesh rules
1. Same skeleton: every HD mesh uses the retail skeleton's bone indices. A bone index the skeleton doesn't
   have is a load error, not a guess.
2. Skin weights: up to 4 bones per vertex, weights sum to 1. Retail binds most vertices to 1 or 2 bones,
   which is why joints fold sharply; HD meshes get smooth weights at elbows, knees, shoulders, neck.
3. Part split kept: characters are built from parts (face, head, body, hands, legs, feet, main, sub, ranged).
   Each HD part is its own file with the same seam vertices as retail, so an HD body lines up with retail
   hands until those are done too.
4. Smooth normals, with hard edges only where the model really has an edge.
5. LODs: 3 or 4 levels in the same `.glb`. LOD 0 is full detail; the last LOD is close to the retail count.
6. 32-bit indices allowed (retail is 16-bit).

## Renderer needs (add to RENDERER.md)
- 4-weight GPU skinning.
- 32-bit index buffers.
- Normal maps (tangent space, tangents from the glTF or generated).
- LOD pick by screen size.

## Tools
1. `export`: retail mesh / texture to glTF / PNG, with the skeleton, so an artist starts from the real thing.
2. `autosmooth`: the quick win. For every retail mesh: subdivide, smooth normals, recompute 4-bone weights
   from the retail weights, build LODs, keep seam vertices fixed. Output goes into the HD pack. Round things
   get round across the whole game in one run.
3. `validate`: bone indices exist, weights sum to 1, seams match retail, LODs present, manifest hash matches.
   Runs on every HD file before it's accepted into the pack.
4. Hand-made HD models replace `autosmooth` output one file at a time. Same rules, same validator.

## Done when
- The game loads HD by default and retail when HD is off or the file is missing.
- `autosmooth` has produced a full pack and every file passes `validate`.
- A hand-made HD part loads next to retail parts with no seam gaps and plays every retail animation.
